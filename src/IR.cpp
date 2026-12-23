#include "IR.h"
#include <stdexcept>
#include <utility>

namespace ir {
void IRBuilder::begin(Function &fn) {
  function = &fn;
  current = newBlock();
  nextValue = 0;
}

int IRBuilder::newBlock() {
  function->blocks.emplace_back();
  return static_cast<int>(function->blocks.size()) - 1;
}

bool IRBuilder::terminated() const {
  const auto &code = function->blocks[current].instructions;
  if (code.empty())
    return false;
  auto op = code.back().op;
  return op == Op::Jump || op == Op::Branch || op == Op::Return;
}

Value IRBuilder::temporary(Type type) {
  if (type == Type::Void)
    return {};
  return {type, "%v" + std::to_string(nextValue++)};
}

Value IRBuilder::emit(Instruction inst) {
  if (!function)
    throw std::runtime_error("expected a constant expression");
  if (terminated())
    throw std::logic_error("instruction after terminator");
  auto &code = function->blocks[current].instructions;
  code.push_back(std::move(inst));
  return code.back().result;
}

Value IRBuilder::allocate(int count) {
  auto ptr = temporary(Type::Ptr);
  function->locals.emplace_back(ptr, count);
  return ptr;
}

Value IRBuilder::load(Value address) {
  return emit({Op::Load, temporary(Type::I32), {address}, {}});
}

void IRBuilder::store(Value value, Value address) {
  if (value.type != Type::I32)
    throw std::runtime_error("expected integer assignment");
  emit({Op::Store, {}, {value, address}, {}});
}

Value IRBuilder::offset(Value address, Value index) {
  if (index.isConstant() && index.literal == 0)
    return address;
  return emit({Op::Offset, temporary(Type::Ptr), {address, index}, {}});
}

void IRBuilder::clear(Value address, int count) {
  emit({Op::Clear, {}, {address, integer(count)}, {}});
}

Value IRBuilder::binary(const std::string &op, Value lhs, Value rhs) {
  if (lhs.type != Type::I32 || rhs.type != Type::I32)
    throw std::runtime_error("expected integer operands");

  if (lhs.isConstant() && rhs.isConstant()) {
    int32_t a = lhs.literal, b = rhs.literal;
    // Use unsigned arithmetic for 32-bit wraparound, signed division for SysY.
    if (op == "add")
      return integer(uint32_t(a) + b);
    if (op == "sub")
      return integer(uint32_t(a) - b);
    if (op == "mul")
      return integer(uint32_t(a) * b);
    if (op == "sdiv" && b)
      return integer(int64_t(a) / b);
    if (op == "srem" && b)
      return integer(int64_t(a) % b);
    if (op == "eq")
      return integer(a == b);
    if (op == "ne")
      return integer(a != b);
    if (op == "slt")
      return integer(a < b);
    if (op == "sle")
      return integer(a <= b);
    if (op == "sgt")
      return integer(a > b);
    if (op == "sge")
      return integer(a >= b);
  }

  bool arithmetic =
      op == "add" || op == "sub" || op == "mul" || op == "sdiv" || op == "srem";
  return emit({arithmetic ? Op::Binary : Op::Compare,
               temporary(Type::I32),
               {lhs, rhs},
               op});
}

Value IRBuilder::call(Type type, const std::string &name,
                      std::vector<Value> args) {
  return emit({Op::Call, temporary(type), std::move(args), name});
}

void IRBuilder::jump(int target) {
  if (!terminated())
    emit({Op::Jump, {}, {}, {}, target});
}

void IRBuilder::branch(Value test, int yes, int no) {
  if (test.type != Type::I32)
    throw std::runtime_error("expected integer condition");
  emit({Op::Branch, {}, {test}, {}, yes, no});
}

Value IRBuilder::phi(Value lhs, int left, Value rhs, int right) {
  return emit({Op::Phi, temporary(Type::I32), {lhs, rhs}, {}, left, right});
}

void IRBuilder::ret(Value result) {
  if (result.type != function->result)
    throw std::runtime_error("return type mismatch in " + function->name);
  emit({Op::Return, {}, {result}, {}});
}
} // namespace ir
