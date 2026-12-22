# LAB 03: Investigating Process Lifecycles and OS Interaction

## Introduction

This lab uses five short C programs on Ubuntu (WSL) to see how the OS creates and identifies a process and receives its exit status.

## Programs

- **Task 1** (`task1/task1_alive.c`): Prints "I am starting....", sleeps for 30 seconds, then prints "I am finished."
- **Task 2** (`task2/task2_identity.c`): Prints its own PID and PPID using `getpid()` and `getppid()`, then sleeps for 20 seconds.
- **Task 3** (`task3/task3_exit.c`): Reads a number; prints "Success!" and returns 0 if positive, otherwise "Failure!" and returns 1.
- **Task 4** (`task4/task4_input.c`): Reads a name with `scanf()` and prints a greeting.
- **Task 4** (`task5/task5_control.c`): Reads a name with `scanf()` and prints a greeting.

## Useful Commands

```bash
gcc task1_alive.c -o task_alive      # compile
./task_alive                         # Terminal 2: run
ps aux | grep task_alive             # Terminal 1: confirm it is running
ps -p 1474 -o pid,ppid,cmd          

## Results

| Task | Result |
|---|---|
| 1 | `task_alive` appeared in `ps aux` while running |
| 2 | PID 1474, PPID 323 (the shell) |
| 3 | Exit status 0 for `3`, 1 for `-3` |
| 4 | Greeted the user by name |
| 5 | Exit status 0 for choice 1, 1 for choice 0 |
