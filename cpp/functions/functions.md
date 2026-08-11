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
