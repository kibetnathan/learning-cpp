# C++ Datatypes

## Basic Datatypes

| Data Type | Size         | Description                                                                                           |
| :-------- | :----------- | :---------------------------------------------------------------------------------------------------- |
| `bool`    | 1 byte       | Stores true or false values                                                                           |
| `char`    | 1 byte       | Stores a single character/letter/number, or ASCII values                                              |
| `int`     | 2 or 4 bytes | Stores whole numbers, without decimals                                                                |
| `float`   | 4 bytes      | Stores fractional numbers, containing one or more decimals. Sufficient for storing 6-7 decimal digits |
| `double`  | 8 bytes      | Stores fractional numbers, containing one or more decimals. Sufficient for storing 15 decimal digits  |

## Strings

String type is accessed by including the `<strings>` Header file

Strings are essentially just arrays of `chars`
Strings can be concatenated with the + operator
You can get the length of a string with the `length()/size()` operator

`cin <<` considers whitespaces and \n as terminating chars
`getline(cin, string s)` is used to get an entire line

## Auto

The auto keyword is used to automatically detect datatype
often used for lambdas and iterators and other complex types
