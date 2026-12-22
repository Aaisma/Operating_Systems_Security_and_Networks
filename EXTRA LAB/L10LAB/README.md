# LECTURE 10: Arrays, Strings, Struct in C

## Introduction

This lab uses six short C programs on Ubuntu (WSL) to see how C stores arrays and strings in memory and how the computer finds an element using its index.

## Programs

- **Task 1** (`scores.c`): Declares an array of five integers and prints the first, third and last using an index.
- **Task 2** (`operation_modify_access.c`): Modifies `numbers[0]` to 99 and reads `numbers[2]` into a separate variable.
- **Task 3** (`pointer.c`): Shows that `arr` and `&arr[0]` are the same address and that `arr[i]` is the same as `*(arr + i)`.
- **Task 4** (`matrix.c`): Reads and changes elements of a 2D array with 2 rows and 3 columns.
- **Task 5** (`string_init.c`): Creates a string in two ways, a manual character list and a string literal.
- **Task 6** (`string_2d.c`): Stores three words in a 2D char array and prints a whole word and a single letter.

## Useful Commands

```bash
gcc scores.c -o scores     # compile
./scores                   # run
```

## Results

| Task | Result |
|---|---|
| 1 | Printed 88, 79 and 84, the first, third and last scores |
| 2 | `numbers[0]` changed to 99 and `val` holds 30 |
| 3 | `arr` and `&arr[0]` printed the same address, `arr[1]` and `*(arr + 1)` both gave 2 |
| 4 | Read 202 from `matrix[1][1]` and changed `matrix[0][2]` to 999 |
| 5 | Both strings printed `Man`, sizes 5 bytes and 4 bytes |
| 6 | Printed `Cat`, `Computer` and the letter `p` from `list[1][3]` |

## Conclusion

Array elements are stored next to each other, so the computer finds any element with base address + (index × element size). A 2D array is stored row by row, and a string always needs one extra byte for `\0`. Storing a word longer than its array causes a buffer overflow.
