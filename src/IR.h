#pragma once

#include <cstdint>
#include <iosfwd>
#include <string>
#include <utility>
#include <vector>

namespace ir {
enum class Type { Void, I32, Ptr, String };

struct Value {
  Type type = Type::Void;
  std::string name;
  int32_t literal = 0;
  // A global array decays to a pointer to its first element.
  int extent = -1;

  bool isConstant() const { return type == Type::I32 && name.empty(); }
};

inline Value integer(int32_t n) {
  return {Type::I32, {}, n};
}

enum class Op {
  Load,
  Store,
  Offset,
  Clear,
  Binary,
  Compare,
  Call,
  Jump,
  Branch,
  Phi,
  Return
};

struct Instruction {
  Op op;
  Value result;
  std::vector<Value> args;
  std::string name; // Arithmetic opcode, comparison predicate or callee.
  int first = -1, second = -1; // Successor blocks, or predecessors for phi.
};

struct BasicBlock {
  std::vector<Instruction> instructions;
};

struct Function {
  std::string name;
  Type result;
  std::vector<Value> params;
  // Allocate once in the entry block, even for declarations inside loops.
  std::vector<std::pair<Value, int>> locals;
  std::vector<BasicBlock> blocks;
};

struct Global {
  Value address;
  bool readOnly;
  std::vector<int32_t> initial;
};

struct Module {
  std::vector<Global> globals;
  std::vector<std::string> strings;
  std::vector<Function> functions;
  void print(std::ostream &out) const;
};

class IRBuilder {
  Function *function = nullptr;
  int current = 0;
  int nextValue = 0;

  Value temporary(Type type);
  Value emit(Instruction inst);

public:
  void begin(Function &fn);
  int newBlock();
  int block() const { return current; }
  void setBlock(int id) { current = id; }
  bool terminated() const;

  Value allocate(int count);
  Value load(Value address);
  void store(Value value, Value address);
  Value offset(Value address, Value index);
  void clear(Value address, int count);
  Value binary(const std::string &op, Value lhs, Value rhs);
  Value call(Type type, const std::string &name, std::vector<Value> args);
  void jump(int target);
  void branch(Value test, int yes, int no);
  Value phi(Value lhs, int left, Value rhs, int right);
  void ret(Value result);
};
} // namespace ir
