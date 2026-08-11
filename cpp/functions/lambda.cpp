#include <iostream>
#include <ostream>

int main(int argc, char *argv[]) {
  auto message = []() { std::cout << "Hallo!" << std::endl; };

  message();

  return 0;
}
