<p align="center"><img src="assets/banner.svg" alt="Structured Programming in C: 224 programs across 16 topics, ISO C11" width="100%"></p>

# Structured Programming in C

My practice programs for structured programming in C. There are 224 programs in 16 topic folders, going from basic input/output and loops up to arrays, strings, functions, pointers, structures and files.

Each program is a single `.c` file with its own `main`, so you can compile and run any of them on its own.

**224 programs · 16 topics · ISO C11 · builds cleanly with `-Wall -Wextra`**

## Topics

| Topic | Programs | What's inside |
| :--- | ---: | :--- |
| [Language Essentials](Language%20Essentials/README.md) | 10 | I/O, formatting, type limits, constants, scope |
| [Expressions](Expressions/README.md) | 7 | arithmetic, type conversions, formulas |
| [Decisions](Decisions/README.md) | 6 | if / else and switch |
| [Loops](Loops/README.md) | 20 | for, while, do-while, sentinel input |
| [Number Practice](Number%20Practice/README.md) | 13 | digits, divisibility, primes and other number checks |
| [Series](Series/README.md) | 8 | sums of series and sequences |
| [Patterns](Patterns/README.md) | 30 | star and number patterns with nested loops |
| [Arrays](Arrays/README.md) | 24 | searching, sorting, array operations |
| [Matrices](Matrices/README.md) | 16 | 2D arrays, matrix operations |
| [Strings](Strings/README.md) | 20 | string handling and character operations |
| [Functions](Functions/README.md) | 27 | writing functions, parameters, scope |
| [Pointers](Pointers/README.md) | 8 | addresses, dereferencing, pointer arithmetic |
| [Structures](Structures/README.md) | 11 | struct records |
| [Files](Files/README.md) | 12 | reading and writing text files |
| [Applications](Applications/README.md) | 11 | small programs that combine several topics |
| [Recursion](Recursion/README.md) | 1 | a recursive function example |

Each topic folder has a README with a sample input for every program. Programs marked *No input* run without any input.

## How to run

You need a C compiler like GCC. Compile one file at a time.

Windows (PowerShell):

```powershell
gcc -std=c11 -Wall -Wextra "Loops/Factorial.c" -o factorial.exe -lm
.\factorial.exe
```

Linux / macOS:

```bash
gcc -std=c11 -Wall -Wextra "Loops/Factorial.c" -o factorial -lm
./factorial
```

## Notes

- Inputs are checked against the limits written in each program. Enter values in that range.
- Arrays and strings have fixed maximum sizes.
- The programs in `Files/` create small text files named `spl-*.txt` in the folder you run them from. Running them again overwrites those files, so it's best to run them in an empty folder.
- Each file has a few lines at the top for MinGW (GCC on Windows) so that `printf` works correctly on older Windows compilers.
