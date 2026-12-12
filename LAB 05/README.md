# LAB 05: Classification of C Functions by Arguments and Return Values

## Introduction

This lab looks at how C functions can be classified using two simple questions: does the function take input arguments, and does it return a value to its caller? Combining the two gives four function types. One short C program was written for each type, compiled with `gcc` on Ubuntu (WSL), and run to check the output. All work is inside a folder called `LAB 05`.

## Objectives

1. Understand the four types of C functions based on arguments and return value.
2. Write, compile, and run one program for each type.
3. Observe how `void`, the parameter list, and the `return` keyword control the flow of data between a function and its caller.
4. Write a summary of observations with technical details.

## Programs

- **Type 1** (`NoArgNoReturn.c`): Without arguments, without return value. `print_something()` only prints a message.
- **Type 2** (`NoArgButReturn.c`): Without arguments, with return value. `get_fixed_number()` returns `42`, which `main` stores in a variable.
- **Type 3** (`ArgNoReturn.c`): With arguments, without return value. `print_sum(5, 3)` prints the sum but returns nothing.
- **Type 4** (`ArgReturn.c`): With arguments, with return value. `add(5, 3)` returns the sum, which `main` stores and prints.

## Function Types

| Type | Arguments | Return Value | Example Signature |
|------|-----------|--------------|-------------------|
| 1 | No | No | `void print_something(void)` |
| 2 | No | Yes | `int get_fixed_number(void)` |
| 3 | Yes | No | `void print_sum(int a, int b)` |
| 4 | Yes | Yes | `int add(int a, int b)` |

## Commands Used

- `mkdir`, `cd`: Create and enter folders
- `touch`: Create an empty file
- `nano NoArgNoReturn.c`: Write or edit a C file
- `cat NoArgNoReturn.c`: View file contents
- `gcc NoArgNoReturn.c -o NoArgNoReturn`: Compile the program
- `./NoArgNoReturn`: Run the program

## Useful Commands

```bash
gcc NoArgNoReturn.c -o NoArgNoReturn      # compile Type 1
./NoArgNoReturn                           # No Argument and No Return!

gcc NoArgButReturn.c -o NoArgButReturn    # compile Type 2
./NoArgButReturn                          # Got: 42

gcc ArgNoReturn.c -o ArgNoReturn          # compile Type 3
./ArgNoReturn                             # Sum is: 8

gcc ArgReturn.c -o ArgReturn              # compile Type 4
./ArgReturn                               # Result: 8
```

## Summary of Results

- **Type 1:** printed `No Argument and No Return!`. Nothing goes in and nothing comes out.
- **Type 2:** printed `Got: 42`. The function takes no input, but `main` receives the returned value.
- **Type 3:** printed `Sum is: 8`. The values `5` and `3` are passed in, but the result cannot be stored because nothing is returned.
- **Type 4:** printed `Result: 8`. The caller can store and reuse the returned value.
- `void` as a return type means no value is sent back to the caller.
- `void` (or an empty list) as the parameter list means no data is passed in.
- The `return` keyword exits the function immediately and passes a value to the caller.
- Arguments are passed by value, so the function gets a copy and the original variable in `main()` stays unchanged.
- All four types are valid. The right choice depends on whether the function needs to receive data, produce data, or both.

## Environment

- Ubuntu on WSL
- GNU nano 8.7.1
- GCC (Ubuntu)
