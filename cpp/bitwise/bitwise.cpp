#include <iostream>
#include <ostream>

bool isEven(int n) { return (n & 1) == 0; }

void swapWithoutTemp(int &a, int &b) {
  a = a ^ b;
  b = a ^ b;
  a = a ^ b;
}

int a = 9;
int b = 12;

int main() {
  using namespace std;
  cout << "Hello World!" << endl;
  if (isEven(6)) {
    cout << "Is Even \n";
  };
  cout << a << endl;
  cout << b << endl;
  swapWithoutTemp(a, b);

  cout << a << endl;
  cout << b << endl;
  return 0;
}
