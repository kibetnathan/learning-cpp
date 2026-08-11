#include <iostream>
#include <string>
#include <typeinfo>

void print(double d) { std::cout << d << " " << typeid(d).name() << "\n"; }
void print(std::string s) { std::cout << s << "\n"; }

int main() {
  // int a = 5;
  // int b = 10;
  // char c = 'c';
  // char d = 'd';
  // bool t = true;
  // bool f = false;
  //
  // cout << "int + int = " << (a + b) << endl;
  // cout << "char + char = " << (c + d) << endl;
  // cout << "int + char = " << (a + c) << endl;
  // cout << "bool + bool = " << (t + f) << endl;
  // cout << "int + char + bool = " << (a + c + t) << endl;

  double d = 89.2003;
  std::string s = "String i guess";
  print(s);
  print(d);
  return 0;
}
