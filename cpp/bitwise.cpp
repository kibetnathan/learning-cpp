#include <iostream>

bool isEven(int n) { return (n & 1) == 0; }

int main() {
  std::cout << "Hello World!\n";
  if (isEven(6)) {
    std::cout << "Is Even";
  };
  return 0;
}
