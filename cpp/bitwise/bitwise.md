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

### 2. Swapping Numbers Without a Temp Variable

The XOR swap algorithm is a bitwise technique that swaps two integer
values without requiring a temporary variable.

**Core Properties:**

- `x ^ x = 0` (any value XORed with itself is zero)
- `x ^ 0 = x` (any value XORed with zero is unchanged)
- XOR is both commutative and associative

---

#### Step-by-Step Example

Let `a = 5` and `b = 9`.

**Binary representations:**

- `a = 0101` (5)
- `b = 1001` (9)

**Step 1:** `a = a ^ b`

```text
a = 0101 ^ 1001 = 1100 (12)
State: a = 1100, b = 1001
```

### 3. Setting, Clearing & Toggling bits

Bitwise operations are perfect for manipulating individual bits:

```cpp
// Set the nth bit
int setBit(int num, int n) {
    return num | (1 << n);
}

// Clear the nth bit
int clearBit(int num, int n) {
    return num & ~(1 << n);
}

// Toggle the nth bit
int toggleBit(int num, int n) {
    return num ^ (1 << n);
}
```
