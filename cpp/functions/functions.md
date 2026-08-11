# C++ Functions

Functions in c++ are declared with a return type , parameters in brackets
and the code block

```cpp
retyrnType(type parameter, type parameter){
  // some code to be executed
  }
```

C++ doesn't support nested functions

```cpp
#include <iostream>

int main()
{
    void foo() // Illegal: this function is nested inside function main()
    {
        std::cout << "foo!\n";
    }

    foo(); // function call to foo()

    return 0;
}
```

## Parameters

- Parameters are defined with types
- Functions can have default parameter values

```cpp
void myFunction(string country = "Norway") {
  cout << country << "\n";
}

int main() {
  myFunction("Sweden");
  myFunction("India");
  myFunction();
  myFunction("USA");
  return 0;
}

// Sweden
// India
// Norway
// USA
```

## Pass by Reference

In the examples from the previous page, we used normal variables
when we passed parameters to a function.

You can also pass a reference to the function.

This can be useful when you need to change the value of the argument(s):

```cpp
void changeValue(int &num) {
  num = 50;
}

int main() {
  int value = 10;
  changeValue(value);  // Call the function and change the value to 50
  cout << value;
  return 0;
}
```
