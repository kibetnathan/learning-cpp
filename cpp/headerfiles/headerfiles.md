# C++ Header Files

Header files in c++ contain reusable declarations, but no actual
logic. Rather just the names for functions, classes and other
reusable parts of code.

They're included in other programs using the #include directive

## Types of Header files

- Standard Header Files
- User Defined Header Files

### Standard Header Files

They contain declarations for the standard library.
They are built in.
Examples:

- `<iostream>`
- `<cmath>`
- `<cstring>`
  They are usually declared with angle brackets

```cpp
#include <iostream>
```

### User Defined

User-defined header files are custom header files created by
programmers according to the requirements of their programs.
These files are included using #include " ".

- Used to store user-defined functions, classes, variables, and
  declarations in separate files
- Help organize large programs by separating reusable code from
  the main source file
- Improve code readability, modularity, and maintainability
- Allow the same code to be reused across multiple source files
