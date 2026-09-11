# C++ Namespaces

A namespace is a declarative region that provides a scope to the
identifiers (the names of types, functions, variables, etc) inside it.
Namespaces are used to organize code into logical groups and to
prevent name collisions that can occur especially when your code
base includes multiple libraries.

## Declaring namespaces and accessing them

### Declaration

```cpp
namespace ContosoData
{
    class ObjectManager
    {
    public:
        void DoSomething() {}
    };
    void Func(ObjectManager) {}
}
```

### Access**

_Full name_:

```cpp
ContosoData::ObjectManager mgr;
mgr.DoSomething();
ContosoData::Func(mgr);
```

_Declaration_:

```cpp
using ContosoData::ObjectManager;
ObjectManager mgr;
mgr.DoSomething();
```

_Bringing everything from the namespace into scope_:

```cpp
using namespace ContosoData;

ObjectManager mgr;
mgr.DoSomething();
Func(mgr);
```

The using directive allows all the names in a namespace to be
used without the namespace-name as an explicit qualifier. Use a
using directive in an implementation file (i.e. *.cpp) if you are
using several different identifiers in a namespace; if you are
just using one or two identifiers, then consider a using
declaration to only bring those identifiers into scope and not
all the identifiers in the namespace.

_**NOTE:**_

```txt
A using directive can be placed at the top of a .cpp file (at
file scope), or inside a class or function definition.
```

## Declaring namespaces and namespace members

Typically, you declare a namespace in a header file. If your
function implementations are in a separate file, then qualify
the function names, as in this example.
C++

```cpp
// contosoData.h
#pragma once
namespace ContosoDataServer
{
    void Foo();
    int Bar();
}
```

Function implementations in contosodata.cpp should use the fully
qualified name, even if you place a using directive at the top of
the file:
C++

```cpp
#include "contosodata.h"
using namespace ContosoDataServer;

void ContosoDataServer::Foo() // use fully-qualified name here
{
   // no qualification needed for Bar()
   Bar();
}

int ContosoDataServer::Bar(){return 0;}
```
