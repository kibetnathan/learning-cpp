# Pointers & References C++

## References

A reference variable, is a variable that aliases another variable

```cpp
string food = "Pizza";  // food variable
string &meal = food;    // reference to food
```

Now `food` and `meal` both refer to Pizza

```cpp
string food = "Pizza"; // food variable
string &meal = food;   // reference to food

meal = "Burger"; // changes both meal and food

cout << food << "\n"; // Outputs Burger
cout << meal << "\n"; // Outputs Burger
```

References can also be passed to lambda captures and function
parameters to avoid creating a copy of the data

## Memory Addresses
