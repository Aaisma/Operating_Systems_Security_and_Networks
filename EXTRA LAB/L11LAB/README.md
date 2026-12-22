# LAB 08: Analysis of POSIX Threads

## Introduction

This lab uses six short C programs on Ubuntu (WSL) to see how threads are created, synchronized and run concurrently, and how sequential and parallel execution compare in running time.

## Programs

- **Scenario 1** (`basic_thread.c`): Creates a thread with `pthread_create()` but does not wait for it, so main() can end the process before the thread prints.
- **Scenario 2** (`thread_join.c`): Adds `pthread_join()` so main() waits for the thread to finish.
- **Scenario 3** (`concurrent_thread.c`): main() and a new thread each run a loop of 5 iterations with `sleep(1)`, so their messages are mixed.
- **Scenario 4** (`argument_thread.c`): Passes the address of a variable to a thread as `arg` and prints its value.
- **Scenario 5** (`sequential_thread.c`): Calls the same function twice from main(), one call after the other, without creating threads.
- **Scenario 6** (`parallel_thread.c`): Runs the same function in two threads, `thread1` and `thread2`, and waits for both with `pthread_join()`.

## Useful Commands

```bash
gcc basic_thread.c -o basic_thread -pthread     # compile
./basic_thread                                  # run
time ./parallel_thread                          # measure real, user and sys time
```

## Results

| Scenario | Result |
|---|---|
| 1 | Only "main thread is running" printed, because main() ended before the thread ran |
| 2 | Both messages printed, because main() waited for thread1 |
| 3 | Messages of main thread and thread 1 mixed over 5 iterations |
| 4 | `Value is 10` printed by the thread |
| 5 | Values 100000010 and 100000100, real time 0.514 s, about 100% CPU |
| 6 | Same values, real time 0.325 s, about 197% CPU, speedup of about 1.58 times |

## Conclusion

`pthread_join()` is needed so that main() does not end the process before its threads finish. Running two threads at the same time reduced the real time from 0.514 s to 0.325 s, but it did not reduce the total CPU work.
