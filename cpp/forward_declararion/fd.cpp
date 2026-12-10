#include <iostream>
// Forward Declarations
class A;
class B;

class A {
public:
  int x;
  void getdata(int n) { x = n; };
  friend int sum(A, B);
};

class B {
public:
  int x;
  void getdata(int n) { x = n; };
  friend int sum(A, B);
};

int sum(A a, B b) { return a.x + b.x; };

int main(int argc, char *argv[]) {
  A a;
  B b;
  a.getdata(3);
  b.getdata(5);
  int res = sum(a, b);
  std::cout << res << std::endl;
  return 0;
}
