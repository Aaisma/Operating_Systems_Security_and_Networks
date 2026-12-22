# LAB 08: POSIX Threads

## Introduction

This lab uses the `pthread` library in C to create threads, join them, pass data to them, and compare sequential with parallel execution on Ubuntu (WSL).

## Programs

- `basic_thread.c`: No join, so `main()` ended before the thread could print.
- `thread_join.c`: `pthread_join()` lets both messages appear.
- `concurrent_thread.c`: Two loops run together and their output mixes.
- `argument_thread.c`: Passes `value = 10` to a thread by pointer.
- `sequential_thread.c`: Runs two calculations one after the other.
- `parallel_thread.c`: Runs them in two threads.

## Commands

```bash
gcc parallel_thread.c -o parallel_thread    # compile
time ./parallel_thread                      # run and time
```

## Results

| Metric | Sequential | Parallel |
|---|---|---|
| Real time | 0.514 s | 0.325 s |
| User time | 0.505 s | 0.639 s |
| CPU utilization | ≈ 100% | ≈ 197% |

Parallel execution was about 1.58 times faster. Thread output order is not guaranteed.
