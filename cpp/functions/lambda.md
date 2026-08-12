# C++ Lambda Functions

Like python lambda and js arrow functions, they serve as anonymous functions

```cpp

auto lambda = [capture] (parameters) { code };
```

## Lambda Captures

The `[]` in lambda is used to give the function to variables outside it

```cpp
 int main() {
  int x = 10;
  auto show = [x]() {
    cout << x;
  };

  show();
  return 0;
}
```
