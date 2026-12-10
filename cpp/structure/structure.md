# Structure of C++ Projects

## Structure of C++ Programs

### Sections of a C++ Program

#### 1. Documentation Section

Contains comments that describe the purpose, logic and functionality
of the program

#### 2. Linking Section

Contains header files `#include <>`/`include ""`

##### Namespaces

Permits grouping of various entities e.g. _objects_, _functions_,
and various _C++ tokens_

#### 3. Definition Section

Used to define constants, macros & type aliases throughout the
program

#### 4. Global Declaration Section

Contains vars, classes and other entities required to be accessed
throughout the program

#### 5. Function Declaration Section

Contains user-defined functions to divide program into smaller,
reusable units.

#### 6. The main function

Entry point of every c++ program

### Example

```cpp
// Documentation Section
/*  This is a C++ program to find the factorial of a number
    The basic requirement for writing this program is to have knowledge of loops
    To find the factorial of a number iterate over the range from number to 1
*/

// Linking Section
#include <iostream>
using namespace std;

// Definition Section
#define msg "FACTORIAL\n"
typedef int INTEGER;

// Global Declaration Section
int num = 0, fact = 1, storeFactorial = 0;

// Function Section
int factorial(INTEGER num)
{
    // Iterate over the loop from
    // num to one
    for (int i = 1; i <= num; i++) {
        fact *= i;
    }

    // Return the factorial
    return fact;
}

// Main Function
int main()
{
    // Given number Num
    int Num = 5;

    // Function Call
    storeFactorial = factorial(Num);
    cout << msg;

    // Print the factorial
    cout << Num << "! = "
         << storeFactorial << endl;

    return 0;
}

```

## Structure of a C++ Codebase/Directory Structure

### Conventions

#### Headers

**Public Headers**: installed and used by downstream projects
**Private Headers**: internal to library and not installed

```
include/ -> public Headers
src/(& internal/) -> private headers + .cpp
```

#### "Include prefix" best practice

Prefer `include/<project>/<header>.hpp` to prevent name clashes

```cpp
#include <myproject/app.hpp>

```

## Layouts

1. Single-File
2. Flat Layout
3. Header only
4. Traditional
5. CMake layout
6. Library First
7. Monorepo
8. Src-only
9. Platform Specific
