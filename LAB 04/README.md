# LAB 04: Data Types and Memory Layout

## Introduction

This lab uses two C programs on Ubuntu (WSL) to check data type sizes and see how a process's memory segments are arranged.

## Programs

- `task1/lab1.c`: Prints the sizes of common data types using `sizeof()`.
- `task2/lab2.c`: Prints addresses of variables in the Data, BSS, Heap and Stack segments, and the stack-heap gap.

## Commands

```bash
gcc lab1.c -o lab1    # compile
./lab1                # run
gcc lab2.c -o lab2
./lab2
```

## Results

| Data type | Size (bytes) |
|---|---|
| `char` | 1 |
| `int`, `unsigned int`, `float` | 4 |
| `double`, `long`, `long long`, pointer | 8 |

These sizes show a 64-bit system.

| Segment | Address |
|---|---|
| Stack | `0x7fff2c3f9364` |
| Heap | `0x5e4545a1f010` |
| BSS | `0x5e45123bb018` |
| Data | `0x5e45123bb010` |

The stack-heap gap was 37082321757012 bytes. Addresses change between runs because of ASLR.
