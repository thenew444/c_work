# C Programming Quiz — Chapters 14 & 15

---

## Chapter 14 — The Preprocessor

**Q1.** What does the preprocessor do with `#define MAX 100` before compilation?

- a) Allocates memory for MAX at runtime
- b) Replaces every occurrence of MAX with 100 in the source text
- c) Creates a typed constant variable named MAX
- d) Stores MAX in the symbol table for the debugger

b.

---

**Q2.** What is the output of this macro call?

```c
#define SQUARE(x) x*x
printf("%d", SQUARE(3+1));
```

- a) 16
- b) 7
- c) 10
- d) Compile error

b. turns into 3+1*3+1 == 3+3+1 == 7

---

**Q3.** What does the `#` operator do inside a function-like macro?

- a) Concatenates two tokens together
- b) Converts a macro argument to a string literal
- c) Marks a line as a preprocessor directive
- d) Counts the number of arguments passed

b. stringification or it stringizes it

---

**Q4.** What does the `##` operator do inside a macro?

- a) Stringizes a token
- b) Concatenates two tokens into one new token
- c) Marks a conditional compilation block
- d) Computes integer division

b. it pastes two tokens together to make one token

---

**Q5.** Which directive checks if a macro has been defined?

- a) `#if MACRO`
- b) `#ifdef MACRO`
- c) `#defined MACRO`
- d) `#check MACRO`

b.

---

**Q6.** What is the advantage of using `#if 0 ... #endif` to disable code over block comments `/* ... */`?

- a) There is no difference between the two
- b) `#if 0` can safely span nested block comments; `/* */` cannot nest in standard C
- c) `/* */` is processed by the preprocessor; `#if 0` is not
- d) `#if 0` causes a compile error if the block contains invalid syntax

b.

---

**Q7.** What does the predefined macro `__LINE__` expand to?

- a) The name of the current function
- b) The current line number in the source file as an integer
- c) The name of the current source file as a string
- d) The current date as a string

b.

---

**Q8.** What is a potential problem with this macro?

```c
#define ABS(x) x < 0 ? -x : x
```

- a) Macros cannot use the ternary operator
- b) Operator precedence issues — `ABS(a-b)` expands unsafely without parentheses around the whole expression and each parameter
- c) `x` cannot be a negative number in a macro
- d) The macro will not compile

b. should be #define ABS(x) ((x) < 0 ? (-x) : (x))

---

**Q9.** What does `#undef MACRO` do?

- a) Causes a compile error if MACRO was never defined
- b) Removes a previously defined macro so it can be redefined or treated as undefined
- c) Sets MACRO to 0
- d) Makes MACRO a constant that cannot be redefined

b.

---

**Q10.** Consider this code in `testdebug.c`:

```c
#define DEBUG
#include "debug.h"
```

Where `debug.h` contains:

```c
#ifdef DEBUG
#define PRINT_DEBUG(n) printf("Value of " #n ": %d\n", n)
#else
#define PRINT_DEBUG(n)
#endif
```

Must `DEBUG` be defined **before** `debug.h` is included for `PRINT_DEBUG` to work correctly?

- a) No, the order doesn't matter
- b) Yes — the `#ifdef DEBUG` check is evaluated at the moment the header is processed
- c) No, the linker resolves macro definitions after compilation
- d) Only if `DEBUG` is defined on the command line

b.

---

## Chapter 15 — Writing Large Programs

**Q11.** What is the purpose of `extern` when applied to a variable declaration in a header file?

- a) It allocates storage for the variable in every file that includes the header
- b) It declares the variable without allocating storage, telling other files it exists somewhere
- c) It makes the variable read-only
- d) It limits the variable's scope to the current file

b.

---

**Q12.** What happens if you define a variable (without `extern`) directly in a header file that is included by multiple `.c` files?

- a) The compiler warns but continues normally
- b) The linker reports a multiple definition error
- c) Only the first definition is used silently
- d) Each `.c` file gets its own independent copy with no errors

b.

---

**Q13.** What does declaring a file-scope variable as `static` do?

- a) Makes it a compile-time constant
- b) Limits its visibility to the current translation unit — other files cannot access it even with `extern`
- c) Automatically initializes it to zero (unique to `static`)
- d) Makes it safe to use across multiple threads

b.

---

**Q14.** Which of the following should **not** be placed in a header file?

- a) Function prototypes
- b) Macro definitions
- c) Function definitions
- d) `typedef` / `struct` type definitions

c.

---

**Q15.** Is there any problem with using `#include "stdio.h"` (quotes) instead of `#include <stdio.h>` (angle brackets) for system headers?

- a) No, they are completely equivalent
- b) Yes — quotes search the current directory first, so a local file named `stdio.h` would shadow the system header
- c) Yes — quotes only work for headers you wrote yourself and will cause a compile error for system headers
- d) No, but it is slower to compile

b.

---

**Q16.** Declaring a function as `static` in a `.c` file means:

- a) The function retains its local variables between calls
- b) The function is only visible within that translation unit and cannot be called from other files
- c) The function cannot call itself recursively
- d) The compiler will always inline the function

b.

---

**Q17.** A program has three source files: `main.c`, `f1.c`, `f2.c`. All three include `f1.h`. Only `f1.c` and `f2.c` include `f2.h`. If `f2.h` is changed, which files need to be recompiled?

- a) Only `f2.c`
- b) `f1.c` and `f2.c`
- c) All three: `main.c`, `f1.c`, and `f2.c`
- d) None — header changes don't require recompilation

b.

---

**Q18.** Using the same program from Q17, if `f1.h` is changed, which files need to be recompiled?

- a) Only `f1.c`
- b) `f1.c` and `main.c` only
- c) All three: `main.c`, `f1.c`, and `f2.c`
- d) None

c.

---

**Q19.** What should a header file include in terms of `#include` directives?

- a) Every header that any `.c` file using it might need
- b) Only the headers strictly required to make the header itself compile correctly
- c) No `#include` directives — those belong only in `.c` files
- d) All standard library headers as a convenience for users

b.

---

**Q20.** What are the two main advantages of splitting a program into multiple source files?

- a) It makes the executable smaller and faster
- b) It allows independent recompilation of changed files and enables multiple programmers to work simultaneously without conflicts
- c) It removes the need for header files
- d) It allows the linker to be skipped entirely

b.

---

*20 questions — Ch14 (Q1–Q10) · Ch15 (Q11–Q20)*
