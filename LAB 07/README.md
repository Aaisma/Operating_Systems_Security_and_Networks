# LAB 07: PCB Table Using C Structures

## Introduction

This lab uses a C `struct` to model a Process Control Block (PCB) and an array of structs to model an OS process table on Ubuntu (WSL).

## Program

- `pcb_table.c`: Stores three processes each with a PID, state, program counter, CPU registers and burst time. It prints all fields except the registers.

## Commands

```bash
gcc pcb_table.c -o pcb_table    # compile
./pcb_table                     # run
```

## Results

| PID | State | Program Counter | Burst Time |
|---|---|---|---|
| 101 | X (Running) | 0x4000 | 50 |
| 102 | R (Ready) | 0x5000 | 30 |
| 103 | W (Waiting) | 0x6000 | 80 |

Padding makes each PCB 32 bytes instead of 29. Linux uses dynamically allocated `task_struct` entries rather than a fixed-size array.
