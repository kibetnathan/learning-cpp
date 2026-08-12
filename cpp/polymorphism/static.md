# Static Polymorphism

Giving a definition as simple as it theoretically possible,
polymorphism is an ability to treat objects of different types as
if they are of a same type.

Static polymorphism with overloaded functions and templates that
happens at compile time;

## Overloading

### Overloaded operator

Have you ever appreciated the abilities of built-in + operator?
It works perfectly with numerical values, and even has a special
behavior for non-numerical built-in types. You can add int, char,
bool, and even all of them at once using the same + sign.
Operator + is overloaded — it changes its behavior basing on
argument types.

```cpp
#include <iostream>
using namespace std;

int main () {
    int  a = 5;
    int  b = 10;
    char c = 'c';
    char d = 'd';
    bool t = true;
    bool f = false;

    cout << "int + int = "   << (a + b) << endl;
    cout << "char + char = " << (c + d) << endl;
    cout << "int + char = "  << (a + c) << endl;
    cout << "bool + bool = " << (t + f) << endl;
    cout << "int + char + bool = " << (a + c + t) << endl;
    return 0;
}
```

## Function Overloading

Overloaded functions work just like an overloaded operators. If
several definitions of a function with the same name are provided
in the same scope (meaning they are equally accessible), compiler
picks the appropriate one at the compile time judging on type and
amount of given input.

```

```
