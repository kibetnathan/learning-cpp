#include <iostream>

int main(int argc, char *argv[]) {
  // For Loops
  for (int i = 0; i < 5; i++) {
    // std::cout << i << "\n";
  }

  // Countdown
  for (int i = 10; i > 0; i--) {
    // std::cout << i << "\n";
  }

  // For Each/ For : Range

  int myNumbers[5] = {10, 20, 30, 40, 50};
  for (int num : myNumbers) {
    // std::cout << num << "\n";
  }

  // While Loops
  int i = 0;
  while (i < 5) {
    // std::cout << i << "\n";
    i++;
  }

  // Do/While Loop
  do {
    std::cout << i << "\n";
    i--;
  } while (i > 0);
  return 0;
}
