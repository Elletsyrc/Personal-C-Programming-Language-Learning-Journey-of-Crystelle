# Lesson 1: Basic syntax and output

## Program structure
- `#include <stdio.h>` includes the standard input/output declarations.
- `int main(void)` is where the program starts.
- `{ }` mark the body of the function.
- `return 0;` means the program finished successfully.

## Variables
In `int a = 2;`, `int` is the type, `a` is the name, `=` assigns the value and `;` ends the statement.

## Format specifiers
| Specifier | Used for |
|---|---|
| `%d` | Integer |
| `%f` | Floating-point number |
| `%c` | Character |
| `%s` | String |

## Escape sequences
| Sequence | Meaning |
|---|---|
| `\n` | New line |
| `\t` | Tab |
| `\\` | Backslash |
| `\"` | Double quote |
| `\0` | Null character (ends a string) |

## A mistake to remember
Specifiers go inside the format string.

```c
printf("Number: %d\n", a);       // correct
printf("Number: ", "%d", a);     // wrong: the number is never printed
```

## Data types
| Type | Example | Specifier |
|---|---|---|
| `int` | `3` | `%d` |
| `float` | `9.5f` | `%f` |
| `double` | `3.1415` | `%f` |
| `char` | `'A'` | `%c` |
| `bool` | `true` | `%d` (prints 1 or 0) |

- `bool`, `true` and `false` need `#include <stdbool.h>` (before C23).
- `%.2f` shows 2 decimal places.

## From the challenges
- `%o` prints octal; `%x` and `%X` print lowercase and uppercase hex.
- `&a` is the address of `a`; print it with `%p` and `(void *)`.
- `sizeof` gives a size in bytes; print it with `%zu`.
- Integer division drops the fraction: `3 / 2` is `1`.
