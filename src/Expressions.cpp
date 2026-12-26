#include "CodeGen.h"
#include <stdexcept>

using namespace ir;

static Value literal(const std::string &text) {
  auto n = std::stoull(text, nullptr, 0);
  if (n > UINT32_MAX)
    throw std::runtime_error("integer literal out of range: " + text);
  return integer(static_cast<int32_t>(n));
}

Value CodeGen::expression(Tree *node, Shape *) {
  while (node->children.size() == 1)
    node = node->children.front();
  auto text = node->getText();
  if (!text.empty() && text[0] >= '0' && text[0] <= '9' &&
      node->children.empty())
    return literal(text);
  throw std::runtime_error("expected an integer literal");
}
