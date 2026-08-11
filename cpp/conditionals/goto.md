# C++ Goto statement

Use of goto is generally discouraged as it can lead to unintended bugs

## Goto bugs

### Infinite loop

```cpp
// Example using Syntax 2
#include <iostream>
using namespace std;

int main()
{
    int count = 0;

    // Start of the loop
start:
    cout << "Count: " << count << endl;
    count++;

    // this will create infinite loop
    goto start;

    cout << "Loop finished" << endl;

    return 0;
}
```

## Uses of Goto

### Error Handling

Goto can also be used to handle errors

```cpp
// C++ program for error Handling using goto statement
#include <iostream>
using namespace std;

int main()
{
    FILE* file = fopen("example.txt", "r");
    if (!file) {
        goto error;
    }

    // Perform operations with file
    fclose(file);
    return 0;

error:
    cout << "Error opening file" << endl;
    return 1;
}
```

Here goto is used to jump to the `error` label in case a file isn't found
goto isn't necessary for this however as you can use other means to handle this error
