# Bitwise Operations C++

## 1. Bitwise AND &

Compares bit of two numbers and returns 1 of both bits are 1, otherwise 0.

```txt
  1010 (10 in decimal)
& 1100 (12 in decimal)
  ----
  1000 (8 in decimal)
```

## 2. Bitwise OR |

Returns 1 if at least one of the bits is 1

```txt
  1010 (10 in decimal)
| 1100 (12 in decimal)
  ----
  1110 (14 in decimal)
```

## 3. XOR ^

Returns 1 only if one of the bits is 1, of both are 1 or 0 returns 0

```txt
  1010 (10 in decimal)
^ 1100 (12 in decimal)
  ----
  0110 (6 in decimal)
```

## 4. NOT ~

Inverts all bits of a single number

```txt
~ 1010 (10 in decimal)
  ----
  0101 (5 in decimal, assuming 4-bit representation)
```

## 5. Left Shift <<

Moves all bits of a number to the left by a specified number of positions.
Basically multiplies the number by 2

```txt
1010 << 1
----
10100 (20 in decimal)
```

## 6. Right Shift >>

Moves all the bits of a number to the right by a specified number of positions.
Divides the number by 2.

```txt
1010 >> 1
----
0101 (5 in decimal)
```

## Applications of Bitwise Operations

### 1. Checking Even/Odd numbers

```cpp
bool isEven(int n) {
    return (n & 1) == 0;
}
```
