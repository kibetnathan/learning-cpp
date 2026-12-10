#include <iostream>

int x = 7;

void myFunction() {
  // Local var
  int x = 5;

  std::cout << x << "\n";
}

int main() {
  myFunction();

  std::cout << x << "\n";
  return 0;
}
