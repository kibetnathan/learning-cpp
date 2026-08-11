# C++ Loops

## For Loop

```cpp
 for (statement 1; statement 2; statement 3) {
  // code block to be executed
}
```

**Statement 1** is executed (one time) before the execution of the code block.

**Statement 2** defines the condition for executing the code block.

**Statement 3** is executed (every time) after the code block has been executed.

### For Each Loop

There is also a "for-each loop" (also known as ranged-based for loop), which is
used to loop through elements in an array (or other data structures):

```cpp
for (type variableName : arrayName) {
  // code block to be executed
}
```

## While Loop

The `while` loop loops through a block of code as long as a
specified condition is `true`:

```cpp
while (condition) {
  // code block to be executed
}
```

### Do/While Loop

The `do/while` loop is a variant of the `while` loop. This loop
will execute the code block once, before checking if the
condition is true. Then it will repeat the loop as long as the
condition is true.

```cpp
do {
  // code block to be executed
}
while (condition);
```
