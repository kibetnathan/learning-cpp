# C++ Variable Scope

## Local Scope

Variables created in a function can only be used in said function

```cpp
void myFunction() {
  // Local variable that belongs to myFunction
  int x = 5;

  // Print the variable x
  cout << x;
}

int main() {
  myFunction();
  return 0;
}
```

## Global Scope

Variables created outside a function are called global variables

```cpp
// Global variable x
int x = 5;

void myFunction() {
  // We can use x here
  cout << x << "\n";
}

int main() {
  myFunction();

  // We can also use x here
  cout << x;
  return 0;
}
```

## Naming Variables

If you have the same variable name in a function scope and
globally, c++ treats them as separate variables

```cpp
// Global variable x
int x = 5;

void myFunction() {
  // Local variable with the same name as the global variable (x)
  int x = 22;
  cout << x << "\n"; // Refers to the local variable x
}

int main() {
  myFunction();

  cout << x; // Refers to the global variable x
  return 0;
}
```

Global variables can be modified by any function and thus must be used with care
