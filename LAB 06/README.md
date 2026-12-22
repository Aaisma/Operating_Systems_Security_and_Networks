# LAB 06: Process Creation, Execution and Synchronization

## Introduction

This lab uses `fork()` to create child processes and `wait()` to synchronize them with the parent on Ubuntu (WSL).

## Program

- `process_approach.c`: The parent creates three children that each add two numbers, then waits for all of them before printing its final message.

## Commands

```bash
gcc process_approach.c -o ProcessApproach    # compile
./ProcessApproach                            # run

# count the output order over 50 runs
for i in {1..50}; do ./ProcessApproach | grep "Child" | tr '\n' ' '; echo; done | sort | uniq -c
```

## Results

| Child | Calculation |
|---|---|
| 1 | 10 + 5 = 15 |
| 2 | 50 + 25 = 75 |
| 3 | 100 + 200 = 300 |

The children printed in the order 1, 2, 3 in all 50 runs, but this order is not guaranteed. Each child has its own copy of the parent's memory, and `wait(NULL)` ensures all children finish before the parent's final message.
