<p align="center"><img src="assets/banner.svg" alt="My C Programming Learning Journey" width="100%"></p>

I'm learning C from the ground up. This repo holds my programs and notes.

## Roadmap

<img src="assets/roadmap.svg" alt="Nine-step roadmap; first three steps covered" width="100%">

## Lesson 1: Syntax and output

[Read my notes](01-basics/README.md)

| Program | What I practice |
|---|---|
| [hello_world.c](01-basics/hello_world.c) | Program structure, `printf` |
| [variables.c](01-basics/variables.c) | Integer variables, `%d`, addition |
| [escape_sequences.c](01-basics/escape_sequences.c) | Escape sequences |
| [data_types.c](01-basics/data_types.c) | `float`, `double`, `char`, `bool` |

## Challenges

| Challenge | What I practice |
|---|---|
| [Personal information](01-basics/challenges/01_personal_information.c) | `%s`, `%d`, `%c`, `%f`, `bool` |
| [Number converter](01-basics/challenges/02_number_converter.c) | `%o`, `%x`, `%X` |
| [Memory detective](01-basics/challenges/03_memory_detective.c) | `%p`, `%zu`, `sizeof` |
| [Mini calculator](01-basics/challenges/04_mini_calculator.c) | Arithmetic operators |

## Lesson 2: Operators, input and logic

[Notes](02-operators-and-input/README.md) · [Lessons](02-operators-and-input/lessons) · [Exercises](02-operators-and-input/exercises), from Candy Distributor to Mini ATM

**Next up:** `if`, `else` and `switch`.

## How to run

```bash
gcc -Wall -Wextra 01-basics/hello_world.c -o hello
./hello        # Windows: .\hello.exe
```
