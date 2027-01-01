<p align="center"><img src="assets/banner.svg" alt="My C Programming Learning Journey" width="100%"></p>

I'm learning C from the ground up. This repo holds my programs and notes.

## Roadmap

<img src="assets/roadmap.svg" alt="Nine-step roadmap; currently on step 1, syntax and output" width="100%">

## Lesson 1: Syntax and output

[Read my notes](01-basics/README.md)

| Program | What I practice |
|---|---|
| [hello_world.c](01-basics/hello_world.c) | Program structure, `printf` |
| [variables.c](01-basics/variables.c) | Integer variables, `%d`, addition |
| [escape_sequences.c](01-basics/escape_sequences.c) | Escape sequences |
| [data_types.c](01-basics/data_types.c) | `float`, `double`, `char`, `bool` |

**Next up:** reading input with `scanf`, to add two numbers typed by the user.

## How to run

```bash
gcc -Wall -Wextra 01-basics/hello_world.c -o hello
./hello        # Windows: .\hello.exe
```
