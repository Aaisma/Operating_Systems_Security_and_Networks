# LAB 05: Types of C Functions

## Introduction

This lab shows the four types of C functions based on whether they take arguments and return a value, on Ubuntu (WSL).

## Programs

| File | Arguments | Return value | Output |
|---|---|---|---|
| `NoArgNoReturn.c` | No | No | `No Argument and No Return!` |
| `NoArgButReturn.c` | No | Yes | `Got: 42` |
| `ArgNoReturn.c` | Yes | No | `Sum is: 8` |
| `ArgReturn.c` | Yes | Yes | `Result: 8` |

## Commands

```bash
gcc ArgReturn.c -o ArgReturn    # compile
./ArgReturn                     # run
```

## Results

All four programs produced the expected output. `void` means no value is passed in or returned, `return` sends a value back to the caller and arguments are passed by value.
