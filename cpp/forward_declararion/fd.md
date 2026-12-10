# Forward Declarations

Beforehand declaration of syntax or signature of an identifier,
variable, function, class e.t.c prior to usage

```cpp
// Forward Declaration of the sum()
void sum(int, int);

// Usage of the sum
void sum(int a, int b)
{
    // Body
}
```

Normally they are used for classes

```cpp
// Forward Declaration class A
class A;

// Definition of class A
class A{
    // Body
};

```

## Importance of Forward Declarations

```cpp
#include <iostream>

class B {

public:
    int x;

    void getdata(int n)
    {
        x = n;
    }
    friend int sum(A, B);
};

class A {
public:
    int y;

    void getdata(int m)
    {
        y = m;
    }
    friend int sum(A, B);
};

```

**Explanation**: The compiler will throw an error because in class B
the object of class A is in use, which is undeclared till that line

**Solution** :

```cpp
#include <iostream>
using namespace std;

// Forward declaration
class A;
class B;

class B {
    int x;

public:
    void getdata(int n)
    {
        x = n;
    }
    friend int sum(A, B);
};

class A {
    int y;

public:
    void getdata(int m)
    {
        y = m;
    }
    friend int sum(A, B);
};

```

**Explanation**:The program runs without any errors now. A forward
declaration tells the compiler about the existence of an entity
before actually defining the entity.
