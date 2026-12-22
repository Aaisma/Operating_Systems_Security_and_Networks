# LAB 2.1: C Libraries, Linking, and ELF Executable Structure

## Introduction

This lab uses one short C program on Ubuntu (WSL) to see how a program is linked to the C standard library, how static and dynamic linking differ, and what is inside the executable.

## Programs

- **procinfo** (`procinfo.c`): Prints its own PID and PPID and the current time using `getpid()`, `getppid()`, `time()`, `localtime()`, `asctime()` and `printf()`.

## Useful Commands

```bash
gcc procinfo.c -o procinfo_dynamic            # compile with dynamic linking (default)
gcc -static procinfo.c -o procinfo_static     # compile with static linking
./procinfo_dynamic                            # run
ls -lh procinfo_static procinfo_dynamic       # compare file sizes
readelf -h procinfo_dynamic                   # ELF header
readelf -l procinfo_dynamic                   # program headers
readelf -d procinfo_dynamic                   # dynamic section
ldd procinfo_dynamic                          # shared library dependencies
```

## Results

| Task | Result |
|---|---|
| Header files | `stdio.h` and `unistd.h` are in `/usr/include/` and hold declarations |
| Libraries | `libc.so.6` is in `/lib/x86_64-linux-gnu/` and `libc.a` is in `/usr/lib/x86_64-linux-gnu/` |
| Static linking | `procinfo_static` is 961K |
| Dynamic linking | `procinfo_dynamic` is 16K |
| `readelf -h` | ELF64, little endian, DYN (PIE), x86-64, entry point `0x1140` |
| `readelf -l` | Interpreter `/lib64/ld-linux-x86-64.so.2`, 4 `LOAD` segments, stack is not executable |
| `readelf -d` | The only needed library is `libc.so.6` |
| `ldd` | Dynamic file lists `linux-vdso.so.1`, `libc.so.6` and the dynamic linker. Static file is "not a dynamic executable" |

## Conclusion

Header files only declare functions, while the compiled code is in the `.a` and `.so` libraries. Static linking copies the needed code into the executable, so the file is larger but does not depend on shared libraries. Dynamic linking keeps the file small and loads `libc.so.6` when the program runs.

