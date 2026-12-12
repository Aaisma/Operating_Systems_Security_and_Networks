# LAB 06: Function, Process Creation, Execution and Synchronization

## Introduction

This lab looks at the life cycle of a process: creation, execution, and termination. A process is a program in execution, and understanding how it is created and managed is important for systems programming, multi-processing applications, and shell development. One C program was written that uses two system calls, `fork()` and `wait()`: the parent creates three child processes that each do a small addition, and the parent waits for all of them before printing its final message. The program was compiled and run on Ubuntu (WSL). All work is inside a folder called `LAB 06`.

## Objectives

1. Use `fork()` to create multiple child processes from one parent.
2. Use `wait(NULL)` to make the parent wait until all children finish.
3. Observe memory isolation between parent and child processes.
4. Run the program repeatedly and check whether the child output always prints in the same order.
5. Explain how the CPU scheduler handles parallel processes asynchronously.

## Programs

- **Task 1** (`process_approach.c`): The parent forks three children. Each child calls `calculate_sum()` and exits with `return 0`. The parent then calls `wait(NULL)` three times and prints the final message.
  - Child 1: `10 + 5 = 15`
  - Child 2: `50 + 25 = 75`
  - Child 3: `100 + 200 = 300`

## Key System Calls

- **`fork()`**: Creates a new child process that is a copy of the parent. It returns `0` in the child and the child's process ID (a positive value) in the parent.
- **`wait(NULL)`**: Blocks the parent until one child terminates. `NULL` means the child's exit status is not needed. It also prevents terminated children from remaining in the system.

## Commands Used

- `mkdir`, `cd`: Create and enter folders
- `touch`: Create an empty file
- `nano process_approach.c`: Write or edit the C file
- `gcc process_approach.c -o ProcessApproach`: Compile the program
- `./ProcessApproach`: Run the program

## Useful Commands

```bash
gcc process_approach.c -o ProcessApproach    # compile
./ProcessApproach                            # run once

# run 50 times and count the order of the child output
for i in {1..50}; do ./ProcessApproach | grep "Child" | tr '\n' ' '; echo; done | sort | uniq -c
```

## Summary of Results

- The parent printed its first message, the three children printed their results, and the parent printed `All children finished their work. Exiting.` last.
- **Memory isolation:** each child gets its own copy of the parent's memory. The `return 0;` inside each `if` block ends the child immediately, so it does not reach the later `fork()` calls. Without it, the children would run the remaining code and create extra processes.
- **Synchronization:** the three `wait(NULL)` calls act as a barrier, so the final message can only appear after all three children have exited.
- **Output reordering:** in a single run, four consecutive runs, and 50 runs, the output always appeared in the order Child 1, Child 2, Child 3. This does not guarantee the order.
- The order is decided by the CPU scheduler, based on its scheduling algorithm and the current system load. On a multi-core machine, several children can run at the same time on different cores. The programs here are short, so each child finishes quickly and the output usually looks ordered.
- `wait(NULL)` does not choose which child runs. Three calls guarantee all three children finished, but not the order in which they finished.
- A program cannot depend on output order unless there is explicit synchronization.

## Environment

- Ubuntu on WSL
- GNU nano 8.7.1
- GCC (Ubuntu)
