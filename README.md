<p align="center"><img src="assets/banner.svg" alt="My C Programming Learning Journey" width="100%"></p>

I'm learning C from the ground up. This repo records my lessons, practice programs, challenges and notes, so I can review them and see how I'm improving.

## Contents
- [Roadmap](#roadmap)
- [Lesson 1: Basics](#lesson-1-basics)
- [Lesson 2: Operators, input and logic](#lesson-2-operators-input-and-logic)
- [How to run](#how-to-run)
- [Repository structure](#repository-structure)
- [Next goals](#next-goals)

## Roadmap

<img src="assets/roadmap.svg" alt="Nine-step roadmap; first three steps covered" width="100%">

## Lesson 1: Basics

I learned how a C program is put together, how to store values and how to print them. [Read my notes](01-basics/README.md).

| Program | What I practice |
|---|---|
| [hello_world.c](01-basics/hello_world.c) | Program structure, `printf` |
| [variables.c](01-basics/variables.c) | Integer variables, addition |
| [escape_sequences.c](01-basics/escape_sequences.c) | `\n`, `\t`, `\\`, `\"` |
| [data_types.c](01-basics/data_types.c) | `float`, `double`, `char`, `bool` |

### Challenges

| Challenge | What I practice |
|---|---|
| [Personal information](01-basics/challenges/01_personal_information.c) | `%s`, `%d`, `%c`, `%f` |
| [Number converter](01-basics/challenges/02_number_converter.c) | Decimal, octal, hexadecimal |
| [Memory detective](01-basics/challenges/03_memory_detective.c) | Addresses and `sizeof` |
| [Mini calculator](01-basics/challenges/04_mini_calculator.c) | Arithmetic |

## Lesson 2: Operators, input and logic

My programs started reading input and checking conditions. [Read my notes](02-operators-and-input/README.md) or browse the [short lesson examples](02-operators-and-input/lessons).

| Exercise | What I practice |
|---|---|
| [Candy distributor](02-operators-and-input/exercises/01_candy_distributor.c) | `/` and `%` |
| [Counter](02-operators-and-input/exercises/02_counter.c) | `++` and `--` |
| [Digital wallet](02-operators-and-input/exercises/03_digital_wallet.c) | `+=`, `-=`, `*=`, `/=` |
| [Profile generator](02-operators-and-input/exercises/04_profile_generator.c) | `scanf` with different types |
| [Number detective](02-operators-and-input/exercises/05_number_detective.c) | Comparisons |
| [Admission checker](02-operators-and-input/exercises/06_admission_checker.c) | `&&`, `\|\|`, `!` |
| [Mini ATM](02-operators-and-input/exercises/07_mini_atm.c) | Everything above |

## How to run

You need a C compiler such as GCC. From the repository folder:

```bash
gcc -Wall -Wextra 02-operators-and-input/exercises/07_mini_atm.c -o atm
./atm          # Windows: .\atm.exe
```

Sample run:

```text
--- MINI ATM SYSTEM ---
Enter your name: Telle
Enter your starting balance: 1000
Enter withdrawal amount: 200

Withdrawal possible: true
Remaining balance: PHP 800
Remainder when divided by 100: 0
```

## Repository structure

```text
c-learning-journey/
├── assets/                  # README graphics
├── 01-basics/
│   └── challenges/
└── 02-operators-and-input/
    ├── lessons/
    └── exercises/
```

## Next goals
1. Level 3 — Control Flow
   - if, else if, else
   - Nested conditions
   - switch
   - while, do-while, for
   - break and continue
2. Level 4 — Arrays and Strings
   - One-dimensional arrays
   - Multidimensional arrays
   - String declaration and manipulation
   - strlen(), strcmp(), strcpy()
3. Level 5 — Functions
   - Function declaration and definition
   - Parameters and arguments
   - Return values
   - Scope and local/global variables
   - Recursion
4. Level 6 — Pointers and Memory
   - Pointer declaration
   - Address-of &
   - Dereferencing *
   - Pointer arithmetic
   - Arrays and pointers
   - malloc(), calloc(), realloc(), free()
5. Level 7 — Advanced C
   - Structures and unions
   - Enumerations
   - File handling
   - Header files
   - Preprocessor directives
   - Dynamic memory management
6. Level 8 — Data Structures and Algorithms
   - Linked lists
   - Stacks and queues
   - Searching and sorting
   - Algorithm complexity
