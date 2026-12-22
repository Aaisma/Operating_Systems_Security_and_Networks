# LAB 02: C Programming Basics

## Introduction

This lab covers writing basic C programs, compiling them with GCC stage by stage, and reading exit statuses on Ubuntu (WSL).

## Programs

- **Task 1 & 2** (`task1/helloworld.c`): Prints "Hello, World!"; exit status checked with `return 0` and `return 1`.
- **Task 3** (`task2/userinput.c`): Reads an integer with `scanf` and prints it back.
- **Task 3** (`task3/userinfo.c`): Reads name, age, and height and prints formatted output.
- **Task 4** (`task4`): Copies of the above, compiled step by step.
- **Task 5** (`task5/return.c`): Returns **50**; confirmed with `echo $?`.

## Four Stages of Compilation

1. **Preprocessing**: `gcc -E file.c -o file.i` produces a `.i` file (expanded source).
2. **Compilation**: `gcc -S file.i -o file.s` produces a `.s` file (assembly).
3. **Assembly**: `gcc -c file.s -o file.o` produces a `.o` file (object file).
4. **Linking**: `gcc file.o -o file` produces the executable.

## Useful Commands

```bash

gcc -E file.c -o file.i    # preprocessing
gcc -S file.i -o file.s    # compilation
gcc -c file.s -o file.o    # assembly
gcc file.o -o file         # linking
./file                     # run
echo $?                    # exit status
```

## Summary of Results

- GCC 15.2.0 was already installed.
- echo $? correctly showed exit statuses 0, 1 and 50.
- The .o files are ELF 64-bit relocatable object files.
- The .i file was the largest because the headers were expanded.
