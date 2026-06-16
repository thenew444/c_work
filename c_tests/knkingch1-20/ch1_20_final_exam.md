# C Programming Final Exam — Chapters 1–20

---

## Chapter 1 — Introducing C

**Q1.** What are the three stages a C program goes through before it can be executed?

**Q2.** What is the difference between a compiler and an interpreter?

**Q3.** What does the preprocessor do and when does it run relative to compilation?

**Q4.** True or false: C is a strongly typed language that prevents you from mixing types. Justify your answer.

**Q5.** What is the purpose of the `main` function and what does its return value signify?

**Q6.** What is the difference between a syntax error and a runtime error?

**Q7.** What does `#include <stdio.h>` do and why is it needed?

**Q8.** What is a translation unit in C?

**Q9.** True or false: A C program must have exactly one `main` function. Justify your answer.

**Q10.** What is undefined behavior in C and why is it dangerous?

---

## Chapter 2 — C Fundamentals

**Q11.** What is the difference between `int`, `float`, and `double` in terms of storage and precision?

**Q12.** What will the following print and why?
```c
printf("%d", 7 / 2);
printf("%f", 7.0 / 2);
```

**Q13.** What is the difference between `=` and `==` in C?

**Q14.** Write a program that reads two integers and prints their sum, difference, product, and quotient.

**Q15.** What is integer overflow and what happens when it occurs in C?

**Q16.** What does the `%` operator do? What is the result of `-7 % 2` in C?

**Q17.** What is the difference between `printf` and `scanf`?

**Q18.** What will the following print?
```c
int x = 5;
printf("%d %d %d", x, x++, x);
```

**Q19.** What is a magic number and why should you avoid them?

**Q20.** What is the purpose of the `return` statement in `main`?

---

## Chapter 3 — Formatted Input/Output

**Q21.** What is the difference between `%d`, `%i`, `%o`, `%x`, and `%u` format specifiers?

**Q22.** What does the `*` modifier do in a `printf` format string? Give an example.

**Q23.** What is the difference between `%f`, `%e`, and `%g` for floating point output?

**Q24.** What does `scanf` return and why should you always check it?

**Q25.** What happens to characters left in the input buffer after a `scanf` call?

**Q26.** What is the difference between `%5d` and `%-5d` in a `printf` format string?

**Q27.** Write a `printf` call that prints a float with exactly 2 decimal places, right-aligned in a field of width 10.

**Q28.** What does `%*.*f` mean in a format string?

**Q29.** What is the difference between `scanf("%d", &x)` and `scanf(" %d", &x)`?

**Q30.** What format specifier would you use to read a `long int` with `scanf`?

---

## Chapter 4 — Expressions

**Q31.** What is operator precedence and associativity? Give an example where they matter.

**Q32.** What is the value of `3 + 4 * 2 - 1`? Show the order of evaluation.

**Q33.** What is the difference between `i++` and `++i`? Give an example showing when the difference matters.

**Q34.** What is a side effect in C? Give two examples.

**Q35.** What is sequence point and why do multiple side effects between sequence points cause undefined behavior?

**Q36.** What is the result of `(int)3.9` and `(int)-3.9`?

**Q37.** What does the comma operator do? Give an example.

**Q38.** What is the ternary operator? Rewrite the following without it:
```c
int max = (a > b) ? a : b;
```

**Q39.** What is the difference between `&&` and `&`?

**Q40.** What is short-circuit evaluation and how does it apply to `&&` and `||`?

---

## Chapter 5 — Selection Statements

**Q41.** What is the difference between `if/else if/else` and a series of independent `if` statements?

**Q42.** What is a dangling else problem? How does C resolve it?

**Q43.** Write a switch statement that converts a digit (0-9) to its English word equivalent.

**Q44.** What happens if you forget a `break` in a switch case? Is this ever useful?

**Q45.** What types can be used in a switch expression in C?

**Q46.** What is the difference between `switch` and `if/else if` in terms of performance and readability?

**Q47.** Can you use a `float` as a switch expression? Why or why not?

**Q48.** What does the `default` case do in a switch statement? Is it required?

**Q49.** Write an if/else chain that categorizes a temperature as freezing (<0), cold (0-10), mild (11-20), warm (21-30), or hot (>30).

**Q50.** True or false: In C, any non-zero value is considered true. Justify your answer.

---

## Chapter 6 — Loops

**Q51.** What is the difference between a `while` loop, a `do-while` loop, and a `for` loop? When would you use each?

**Q52.** What is an infinite loop? Write one using each of the three loop types.

**Q53.** What does `break` do inside a loop? What does `continue` do?

**Q54.** What is the output of the following?
```c
for (int i = 0; i < 5; i++) {
    if (i == 3) continue;
    printf("%d ", i);
}
```

**Q55.** Write a loop that computes the sum of integers from 1 to 100.

**Q56.** What is a sentinel value? Give an example of using one in a loop.

**Q57.** What is the output of the following?
```c
int i = 0;
do {
    printf("%d ", i);
    i++;
} while (i < 3);
```

**Q58.** Can you declare a variable inside a `for` loop initializer in C99? What is its scope?

**Q59.** What is a nested loop? Write one that prints a 3x3 multiplication table.

**Q60.** True or false: `break` inside a nested loop breaks out of all loops. Justify your answer.

---

## Chapter 7 — Basic Types

**Q61.** What is the difference between `char`, `signed char`, and `unsigned char`?

**Q62.** What is the range of values for `int`, `unsigned int`, `short`, and `long` on a typical 32-bit system?

**Q63.** What is type conversion? What is the difference between implicit and explicit conversion?

**Q64.** What is integer promotion and when does it occur?

**Q65.** What is the usual arithmetic conversion rules in C?

**Q66.** What is the difference between `'a'` and `"a"` in C?

**Q67.** What does `sizeof` return? What is its type?

**Q68.** What is the output of the following and why?
```c
char c = 255;
printf("%d\n", c);
```

**Q69.** What suffix would you add to make the literal `42` an `unsigned long`?

**Q70.** What is the difference between `int` and `long` in C? Is the size guaranteed?

---

## Chapter 8 — Arrays

**Q71.** How do you declare and initialize an array of 5 integers in C?

**Q72.** What happens if you access an array out of bounds in C?

**Q73.** What is the relationship between arrays and pointers in C?

**Q74.** Write a function that returns the largest element in an integer array.

**Q75.** What is a variable-length array (VLA)? What are its limitations?

**Q76.** How do you pass a 2D array to a function in C?

**Q77.** What is the output of the following?
```c
int a[] = {1, 2, 3, 4, 5};
printf("%d\n", a[4]);
printf("%d\n", *(a + 2));
```

**Q78.** What does `int a[5] = {0}` do? What about `int a[5] = {1}`?

**Q79.** How do you find the number of elements in an array using `sizeof`?

**Q80.** What is a multidimensional array? How is it stored in memory?

---

## Chapter 9 — Functions

**Q81.** What is the difference between a function declaration (prototype) and a function definition?

**Q82.** What does it mean that C passes arguments by value? What are the implications?

**Q83.** What is recursion? Write a recursive function to compute the factorial of n.

**Q84.** What is a stack overflow in the context of recursion?

**Q85.** What is the difference between local and global variables?

**Q86.** What does `static` do when applied to a local variable inside a function?

**Q87.** What is the return type of a function that returns nothing?

**Q88.** What happens if a non-void function fails to return a value?

**Q89.** Write a function that takes an array and its length and reverses it in place.

**Q90.** What is a function pointer? Write a declaration for a pointer to a function that takes two ints and returns an int.

---

## Chapter 10 — Program Organization

**Q91.** What is the difference between a local variable and a global variable in terms of scope, lifetime, and linkage?

**Q92.** What does `static` mean when applied to a global variable?

**Q93.** Why is using global variables generally considered bad practice?

**Q94.** What is the purpose of function prototypes and where should they be placed?

**Q95.** What does `extern` do when applied to a variable declaration?

**Q96.** What is the difference between definition and declaration for a variable?

**Q97.** What is block scope? Give an example of a variable with block scope.

**Q98.** What happens when a local variable has the same name as a global variable?

**Q99.** Write a program that uses a static local variable to count how many times a function has been called.

**Q100.** What is the one definition rule in C?

---

## Chapter 11 — Pointers

**Q101.** What is a pointer? What does it store?

**Q102.** What is the difference between `*p` and `&p`?

**Q103.** What is a null pointer and when should you use one?

**Q104.** What is a dangling pointer? How can it occur?

**Q105.** What is pointer arithmetic? What does `p + 1` do if `p` is an `int *`?

**Q106.** What is the difference between `int *p` and `int **p`?

**Q107.** What does the following print?
```c
int x = 10;
int *p = &x;
*p = 20;
printf("%d\n", x);
```

**Q108.** Write a function `swap` that swaps two integers using pointers.

**Q109.** What is the difference between passing a pointer to a function vs passing a value?

**Q110.** What is a void pointer? When would you use one?

---

## Chapter 12 — Pointers and Arrays

**Q111.** What is array decay and when does it occur?

**Q112.** What is the difference between `a[i]` and `*(a + i)`?

**Q113.** Write a function that uses pointer arithmetic (no subscript operator) to sum an array of integers.

**Q114.** What is a pointer to an array vs a pointer to the first element of an array?

**Q115.** What does `const int *p` mean vs `int * const p`?

**Q116.** What is the output of the following?
```c
int a[] = {10, 20, 30};
int *p = a;
p++;
printf("%d\n", *p);
```

**Q117.** What is a common use of pointer arithmetic when processing strings?

**Q118.** Can you subtract two pointers? When is this valid?

**Q119.** What is a pointer to a function? How does it differ from a regular pointer?

**Q120.** What does `int (*a)[5]` declare?

---

## Chapter 13 — Strings

**Q121.** How are strings represented in C? What marks the end of a string?

**Q122.** What is the difference between `char s[] = "hello"` and `char *s = "hello"`?

**Q123.** What does `strlen` return? Does it include the null terminator?

**Q124.** What is the difference between `strcpy` and `strncpy`? Which is safer?

**Q125.** What does `strcmp` return? How do you check if two strings are equal?

**Q126.** Write a function that counts the number of vowels in a string.

**Q127.** What is the danger of using `gets`? What should you use instead?

**Q128.** What does `strcat` do? What are the requirements for its destination argument?

**Q129.** Write a function that reverses a string in place.

**Q130.** What is `sprintf` and how does it differ from `printf`?

---

## Chapter 14 — The Preprocessor

**Q131.** What is the difference between object-like macros and function-like macros?

**Q132.** What is the stringization operator `#` in a macro? Give an example.

**Q133.** What is the token-pasting operator `##`? Give an example.

**Q134.** What is wrong with the following macro and how do you fix it?
```c
#define DOUBLE(x) x + x
```

**Q135.** What is the difference between `#ifdef` and `#if defined()`?

**Q136.** What is an include guard and why is it needed?

**Q137.** What does `#undef` do?

**Q138.** What are the predefined macros `__FILE__`, `__LINE__`, and `__DATE__`?

**Q139.** What is the difference between `#include <file>` and `#include "file"`?

**Q140.** What is conditional compilation and give a practical example of when you would use it.

---

## Chapter 15 — Writing Large Programs

**Q141.** What should and should not go in a header file?

**Q142.** What is the purpose of `extern` in a header file for variables?

**Q143.** What does `static` do when applied to a function?

**Q144.** In a project with files `main.c`, `f1.c`, `f2.c` where all include `f1.h` and only `f1.c` includes `f2.h` — if `f1.h` changes, which files need recompiling?

**Q145.** What is a makefile and what problem does it solve?

**Q146.** What is the difference between a definition and a declaration for a function?

**Q147.** What is a translation unit?

**Q148.** Why is it bad practice to define a variable (without extern) in a header file?

**Q149.** What is internal linkage vs external linkage?

**Q150.** What is the role of the linker in building a C program?

---

## Chapter 16 — Structures, Unions, and Enumerations

**Q151.** What is the difference between a struct and a union?

**Q152.** How do you access members of a struct through a pointer?

**Q153.** What is a designated initializer? Give an example with a struct.

**Q154.** What is an anonymous struct? What is its main limitation?

**Q155.** How do you use `typedef` to simplify struct declarations?

**Q156.** What is an enumeration in C? How does it differ from a set of `#define` constants?

**Q157.** What are the default values of enumeration constants and how can you change them?

**Q158.** Write a struct that represents a playing card with suit and rank, using an enum for both.

**Q159.** Can you assign one struct to another with `=`? Can you compare them with `==`?

**Q160.** How much space does the following union occupy? (char=1, int=4, double=8 bytes)
```c
union { char a; int b; double c; } u;
```

---

## Chapter 17 — Advanced Uses of Pointers

**Q161.** What does `malloc` return if it fails to allocate memory?

**Q162.** What is a memory leak? How do you avoid one?

**Q163.** What is the difference between `malloc`, `calloc`, and `realloc`?

**Q164.** What is a linked list? What are the advantages over an array?

**Q165.** Write a function that inserts a new node at the beginning of a linked list.

**Q166.** What is a pointer-to-pointer (`**`) and give a practical example of when you need one.

**Q167.** What is wrong with the following and how do you fix it?
```c
int *p = malloc(sizeof(int));
p = realloc(p, sizeof(int) * 10);
```

**Q168.** What does `free` do? What happens if you `free` the same pointer twice?

**Q169.** How do you use `qsort`? What must the comparison function return?

**Q170.** What is a flexible array member in C99? Write an example.

---

## Chapter 18 — Declarations

**Q171.** What are the four storage class keywords in C and what does each do?

**Q172.** What is the difference between storage class and storage duration?

**Q173.** What is the default storage duration of a variable declared at file scope?

**Q174.** Read the following declaration using the right-left rule:
```c
int (*(*x)(int))[5];
```

**Q175.** What is the default initial value of a static variable? What about an automatic variable?

**Q176.** What does `register` hint to the compiler? What restriction does it impose?

**Q177.** True or false: A `static` local variable is initialized every time the function is called.

**Q178.** What is the linkage of a variable declared inside a function with `static`?

**Q179.** Write a legal declaration for: a pointer to a function that takes no arguments and returns a pointer to an array of 5 ints.

**Q180.** What is the difference between internal linkage and no linkage?

---

## Chapter 19 — Program Design

**Q181.** What is an Abstract Data Type (ADT)?

**Q182.** What is the opaque pointer pattern and what problem does it solve?

**Q183.** What is the difference between `typedef struct foo Foo` and `typedef struct foo *Foo`?

**Q184.** What are the `PUBLIC` and `PRIVATE` macros used for in ADT implementations?

**Q185.** What is the advantage of a linked-list stack over an array-based stack?

**Q186.** What is a circular array and why is it useful for implementing a queue?

**Q187.** What is the difference between `make_empty` and `destroy` for an ADT?

**Q188.** Why would you use `void *` as the item type in a stack or queue?

**Q189.** What bug occurs in the following destroy function and how do you fix it?
```c
while (list != NULL) {
    free(list);
    list = list->next;
}
```

**Q190.** What is the advantage of tracking a `len` member in a stack struct vs counting nodes?

---

## Chapter 20 — Low-Level Programming

**Q191.** What is the difference between `&`, `|`, `^`, and `~` operators?

**Q192.** Write expressions to set, clear, and toggle bit 7 of an unsigned int `i`.

**Q193.** What is the difference between logical shift and arithmetic shift?

**Q194.** What is endianness? Which byte does a little-endian system store first?

**Q195.** What does `~(~0u << n)` produce and what is it used for?

**Q196.** What is a bit field? Why should they almost always be declared `unsigned int`?

**Q197.** What is the XOR swap trick and when does it fail?

**Q198.** What is IEEE 754 floating point? What do the sign, exponent, and fraction fields represent?

**Q199.** Write a function `count_ones(unsigned char ch)` that counts the number of 1 bits.

**Q200.** What is wrong with the following and how do you fix it?
```c
unsigned int i = 0xFF;
if (i & 0x0F == 0x0F)
    printf("lower nibble is all ones\n");
```

---

*200 questions — Chapters 1–20 — 10 per chapter*
