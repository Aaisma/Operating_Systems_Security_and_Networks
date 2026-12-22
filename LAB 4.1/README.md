# LAB 04.1: Auditing of Text and Initialized Data Segments via Hardware Disassembly

## Introduction

This lab looks at how a compiled C program is laid out in memory. The program `demo2.c` is built with debug symbols and run inside GDB on Ubuntu (WSL). Addresses and section ranges are checked to confirm where the function, the string literal and the global variable are stored.

## Programs

- **`demo2.c`** (`LAB 4.1/demo2.c`): Prints the addresses of an initialized global (`data_global_var = 0x12345678`), a string literal (`text_string_literal`) and a function (`check_execution`), then stops at line 23 for inspection in GDB.

## Memory Segments

- **Text (`.text`):** Machine code, read-only (`check_execution`).
- **Rodata (`.rodata`):** Read-only constants such as string literals (`"Text_Segment_Verification"`).
- **Data (`.data`):** Initialized globals (`data_global_var` and the `text_string_literal` pointer).
- **BSS (`.bss`):** Uninitialized globals, placed right after `.data`.

## Useful Commands

```bash
gcc -g demo2.c -o demo2     # compile with debug symbols
gdb ./demo2                 # start GDB
(gdb) break 22              # set a breakpoint (GDB moves it to line 23)
(gdb) run                   # run until the breakpoint
(gdb) info files            # section address ranges
(gdb) print &data_global_var
(gdb) x/wx &data_global_var     # read one 4-byte word in hex
(gdb) x/4xb &data_global_var    # read the 4 bytes one by one (byte order)
(gdb) print text_string_literal
(gdb) x/s text_string_literal
(gdb) print &text_string_literal
(gdb) continue
(gdb) quit
```

## Results

| Item | Result |
|---|---|
| File type | `elf64-x86-64`, a 64-bit x86-64 system, entry point `0x555555555080` |
| `check_execution` | `0x555555555169`, inside `.text` |
| String literal | `0x555555556008`, inside `.rodata` |
| `data_global_var` | `0x555555558010`, inside `.data` |
| `text_string_literal` pointer | `0x555555558018`, inside `.data` |
| `.text` | `0x555555555080` to `0x55555555520f` |
| `.rodata` | `0x555555556000` to `0x5555555560f0` |
| `.data` | `0x555555558000` to `0x555555558020` |
| `.bss` | `0x555555558020` to `0x555555558028` |
| Byte order | `0x12345678` stored as `78 56 34 12`, so Little-Endian |

## Conclusion

Each item was found inside the expected section, with `.text` at a lower address than `.data` and `.data` below `.bss`. The string address in `.rodata` differs from the pointer's own address in `.data`, which sits right after the 4-byte `data_global_var` plus 4 bytes of padding for 8-byte alignment. `.text` and `.rodata` are kept on separate pages because `.text` is read + execute while `.rodata` is read only, which allows NX protection. The addresses start with `0x5555...` because the binary is PIE, and under GDB, ASLR is off, so they stay the same between runs.
