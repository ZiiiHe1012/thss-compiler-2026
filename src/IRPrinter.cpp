#include "IR.h"
#include <array>
#include <ostream>

namespace ir {
static const char *typeName(Type type) {
  static constexpr std::array names{"void", "i32", "i32*", "i8*"};
  return names.at(static_cast<size_t>(type));
}

static std::ostream &operator<<(std::ostream &out, const Value &value) {
  if (value.isConstant())
    return out << value.literal;
  if (value.extent < 0)
    return out << value.name;
  std::string array = "[" + std::to_string(value.extent) +
                      (value.type == Type::String ? " x i8]" : " x i32]");
  return out << "getelementptr (" << array << ", " << array << "* "
             << value.name << ", i32 0, i32 0)";
}

static void printGlobal(std::ostream &out, const Global &g) {
  out << g.address.name << (g.readOnly ? " = constant " : " = global ");
  if (g.address.extent < 0) {
    out << "i32 " << (g.initial.empty() ? 0 : g.initial.front());
  } else {
    out << '[' << g.address.extent << " x i32] ";
    if (g.initial.empty()) {
      out << "zeroinitializer";
    } else {
      out << '[';
      for (int i = 0; i < g.address.extent; ++i)
        out << (i ? ", i32 " : "i32 ") << g.initial[i];
      out << ']';
    }
  }
  out << ", align 4\n";
}

static void printInstruction(std::ostream &out, const Instruction &inst,
                             int block) {
  const auto &args = inst.args;
  const auto &result = inst.result;
  const auto &name = inst.name;
  int a = inst.first, b = inst.second;
  out << "  ";
  switch (inst.op) {
  case Op::Load:
    out << result << " = load i32, i32* " << args[0];
    break;
  case Op::Store:
    out << "store i32 " << args[0] << ", i32* " << args[1];
    break;
  case Op::Offset:
    out << result << " = getelementptr i32, i32* " << args[0] << ", i32 "
        << args[1];
    break;
  case Op::Clear:
    out << args[0] << ".bytes = bitcast i32* " << args[0] << " to i8*\n"
        << "  call void @llvm.memset.p0i8.i64(i8* " << args[0]
        << ".bytes, i8 0, i64 " << 4LL * args[1].literal << ", i1 false)";
    break;
  case Op::Binary:
    out << result << " = " << name << " i32 " << args[0] << ", " << args[1];
    break;
  case Op::Compare:
    out << result << ".bit = icmp " << name << " i32 " << args[0] << ", "
        << args[1] << "\n  " << result << " = zext i1 " << result
        << ".bit to i32";
    break;
  case Op::Call:
    if (result.type != Type::Void)
      out << result << " = ";
    out << "call " << typeName(result.type);
    if (name == "putf")
      out << " (i8*, ...)";
    out << " @" << name << '(';
    for (size_t i = 0; i < args.size(); ++i)
      out << (i ? ", " : "") << typeName(args[i].type) << ' ' << args[i];
    out << ')';
    break;
  case Op::Jump:
    out << "br label %b" << a;
    break;
  case Op::Branch:
    out << "%test" << block << " = icmp ne i32 " << args[0] << ", 0\n"
        << "  br i1 %test" << block << ", label %b" << a << ", label %b" << b;
    break;
  case Op::Phi:
    out << result << " = phi i32 [ " << args[0] << ", %b" << a << " ], [ "
        << args[1] << ", %b" << b << " ]";
    break;
  case Op::Return:
    out << "ret " << typeName(args[0].type);
    if (args[0].type != Type::Void)
      out << ' ' << args[0];
    break;
  }
  out << '\n';
}

void Module::print(std::ostream &out) const {
  out << "declare void @llvm.memset.p0i8.i64(i8*, i8, i64, i1)\n";
  for (const auto &g : globals)
    printGlobal(out, g);
  constexpr char hex[] = "0123456789ABCDEF";
  for (size_t i = 0; i < strings.size(); ++i) {
    out << "@.str." << i << " = private constant [" << strings[i].size() + 1
        << " x i8] c\"";
    for (unsigned char c : strings[i])
      out << '\\' << hex[c >> 4] << hex[c & 15];
    out << "\\00\"\n";
  }

  for (const auto &fn : functions) {
    bool external = fn.blocks.empty();
    out << (external ? "declare " : "\ndefine ") << typeName(fn.result) << " @"
        << fn.name << '(';
    for (size_t i = 0; i < fn.params.size(); ++i) {
      out << (i ? ", " : "") << typeName(fn.params[i].type);
      if (!external)
        out << ' ' << fn.params[i];
    }
    if (fn.name == "putf")
      out << ", ...";
    if (external) {
      out << ")\n";
      continue;
    }
    out << ") {\n";
    for (size_t i = 0; i < fn.blocks.size(); ++i) {
      out << 'b' << i << ":\n";
      if (i == 0)
        for (auto &[addr, count] : fn.locals)
          out << "  " << addr << " = alloca i32, i32 " << count
              << ", align 4\n";
      for (const auto &inst : fn.blocks[i].instructions)
        printInstruction(out, inst, i);
    }
    out << "}\n";
  }
}
} // namespace ir
