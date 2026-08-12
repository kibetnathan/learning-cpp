# Operator Overloading C++

Operator overloading means giving a new meaning to an operator
`(like +, -, *, [])` when it is used with objects.

    - With operator overloading, we can make operators work for user defined
    classes structures.
    - It is an example of compile-time polymorphism.

Syntax:

```cpp
struct Object
{
    int value; // Initialise object members

    Object(int v) // Constructor
    {
        value = v;
    }

    // Overload + operator overloading with operator+
    Number operator+(const Number &n)
    {
        return Number(value + n.value);
    }

    void display()
    {
        cout << value << endl;
    }
};
```

## Redefinable Operators

| Operator               | Name                            | Type   |
| :--------------------- | :------------------------------ | :----- |
| `,`                    | Comma                           | Binary |
| `!`                    | Logical NOT                     | Unary  |
| `!=`                   | Inequality                      | Binary |
| `%`                    | Modulus                         | Binary |
| `%=`                   | Modulus assignment              | Binary |
| `&`                    | Bitwise AND                     | Binary |
| `&`                    | Address-of                      | Unary  |
| `&&`                   | Logical AND                     | Binary |
| `&=`                   | Bitwise AND assignment          | Binary |
| `( )`                  | Function call                   | —      |
| `( )`                  | Cast Operator                   | Unary  |
| `*`                    | Multiplication                  | Binary |
| `*`                    | Pointer dereference             | Unary  |
| `*=`                   | Multiplication assignment       | Binary |
| `+`                    | Addition                        | Binary |
| `+`                    | Unary Plus                      | Unary  |
| `++`                   | Increment ¹                     | Unary  |
| `+=`                   | Addition assignment             | Binary |
| `-`                    | Subtraction                     | Binary |
| `-`                    | Unary negation                  | Unary  |
| `--`                   | Decrement ¹                     | Unary  |
| `-=`                   | Subtraction assignment          | Binary |
| `->`                   | Member selection                | Binary |
| `->*`                  | Pointer-to-member selection     | Binary |
| `/`                    | Division                        | Binary |
| `/=`                   | Division assignment             | Binary |
| `<`                    | Less than                       | Binary |
| `<<`                   | Left shift                      | Binary |
| `<<=`                  | Left shift assignment           | Binary |
| `<=`                   | Less than or equal to           | Binary |
| `=`                    | Assignment                      | Binary |
| `==`                   | Equality                        | Binary |
| `>`                    | Greater than                    | Binary |
| `>=`                   | Greater than or equal to        | Binary |
| `>>`                   | Right shift                     | Binary |
| `>>=`                  | Right shift assignment          | Binary |
| `[ ]`                  | Array subscript                 | —      |
| `^`                    | Exclusive OR                    | Binary |
| `^=`                   | Exclusive OR assignment         | Binary |
| `\|`                   | Bitwise inclusive OR            | Binary |
| `\|=`                  | Bitwise inclusive OR assignment | Binary |
| `\|\|`                 | Logical OR                      | Binary |
| `~`                    | One's complement                | Unary  |
| `delete`               | Delete                          | —      |
| `new`                  | New                             | —      |
| `conversion operators` | conversion operators            | Unary  |
