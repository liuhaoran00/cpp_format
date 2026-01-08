#include <iostream>

#include "arithmetic.hpp"

int main() {
  const int left{7};
  const int right{3};
  const int sum{cpp_format::add(left, right)};
  const int diff{cpp_format::sub(left, right)};

  std::cout << left << " + " << right << " = " << sum << '\n';
  std::cout << left << " - " << right << " = " << diff << '\n';
  return 0;
}
