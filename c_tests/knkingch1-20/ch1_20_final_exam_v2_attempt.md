# C Programming Final Exam — Chapters 1–20 (Version 2)

---

**Q1.** What is the output of the following and why?
```c
int i = 0;
while (i++ < 3)
    printf("%d ", i);
```

0 1 2 

---

**Q2.** What is wrong with the following code and how do you fix it?
```c
int *create_array(int n) {
    int arr[n];
    return arr;
}
```

its returning a pointer to a variabl declared on the heap that gets destroyed whne the function returns; therefore returning a pointer to garbage.

you can fix it by dynamically allocating the array:

#include <stdlib.h>

int *create_array(int n)
{
    int *arr = malloc(sizeof(int) * n);
    return arr;
}

---

**Q3.** What is the difference between `calloc` and `malloc`?

calloc allocates memory on the heap and then clears all the values to 0. malloc allocates memory but leaves the garbage data.

---

**Q4.** What does the following print?
```c
int x = 7;
printf("%d %d %d\n", x & 3, x | 3, x ^ 3);
```

3 7 4

---

**Q5.** What is a sentinel-controlled loop? Write an example that reads integers until the user enters -1.

???

---

**Q6.** What is the difference between `int *const p` and `const int *p`?

int *const p protects p from being changed and const int *p protects whatever p points to from being changed.

---

**Q7.** What is wrong with the following string code and why?
```c
char *s = "hello";
s[0] = 'H';
```

s is a string constant not a string variable so changing it is UB.

---

**Q8.** What does `sizeof` return for an array parameter in a function? Why?

it returns the size of a pointer beacue arrays in arguments decay into pointers to the first element of the array.

---

**Q9.** Write a macro `MAX(a, b)` that returns the larger of two values. What is a potential problem with it?

#define MAX(a, b) ((a) > (b) ? (a) : (b))

no type safety so whatever a or b is could potentially overflow.

---

**Q10.** What is the output of the following?
```c
int a = 10, b = 20;
int *p = &a, *q = &b;
*p = *q;
printf("%d %d\n", a, b);
```

20 20

---

**Q11.** What is tail recursion and why might a compiler optimize it?

???

---

**Q12.** What is the purpose of the `volatile` keyword? Give a practical embedded systems example.

it tells the compiler that this variable may chaange throughout the running of the program and to not optimize it in any way.

like the input for a sensor would have the keyword volatile.

---

**Q13.** What is array decay and when does it NOT occur?

array decay is when an array variable justs turned into a pointer to the first element in an array. it doesnt occur within the scope
that the array was declared.

---

**Q14.** What is the difference between `break` and `return` inside a loop?

return will exit the function that the loop is in. break will exit the loop block that it is declared in.

---

**Q15.** What does `calloc(n, size)` do that `malloc(n * size)` does not?

it clears all the allocated data to be 0's

---

**Q16.** What is the output of the following?
```c
int a[] = {1, 2, 3, 4, 5};
int *p = a + 2;
printf("%d %d\n", *(p - 1), *(p + 1));
```

2 4

---

**Q17.** What is wrong with the following and how do you fix it?
```c
int *p = malloc(sizeof(int));
p = realloc(p, sizeof(int) * 10);
```

doest check for failures and uses p to realloc itself which if that fails you lose access to the already allocated memory and you can
never free it.

int *p = malloc(sizeof(int));
if (p == NULL) {
    fprintf(stderr, "malloc of p failed.");
    exit(EXIT_FAILURE);
}
int *rp = p;
rp = realloc(p, sizeof(int) * 10);
if (rp == NULL) {
    free(p);
    fprintf(stderr, "realloc of p failed.");
    exit(EXIT_FAILURE);   
}
p = rp;
rp = NULL;

---

**Q18.** Write a function that takes a string and returns a dynamically allocated copy of it.

///

---

**Q19.** What is the difference between `0`, `'\0'`, `NULL`, and `false` in C?

they are effectly the same value. 0 is an integer '\0' is a character NULL is a keyword and false is a keyword and they all evaluate
to 0. The difference is just in where they are used.

---

**Q20.** What is a function prototype and what happens if you call a function without one in scope?

it is a declaration of a function that tells the compiler that the function exists and what it returns and what it takes for arguments.
if you dont declare a prototype for a function nothing bad happens as long as any calls of that function come after the definition. if
not you get a compile time error.

---

**Q21.** What is the output of the following?
```c
int i = 5;
switch (i) {
    case 5: printf("five ");
    case 4: printf("four ");
    case 3: printf("three ");
    default: printf("other");
}
```

five four three other

---

**Q22.** What is the difference between `static` applied to a file-scope variable vs a block-scope variable?

static to a file-scope variable gives that variable internal linkage rather than external. for a block variable it
gives it file life-time but it remains with 0 linkage.

---

**Q23.** What does `free(NULL)` do?

it gives a compiler error

---

**Q24.** What is the `->` operator and when do you use it instead of `.`?

it derefences a pointer to a struct and accesses its member. you use -> when you are dealing with a struct pointer
and . when you are directly dealing with a struct.

---

**Q25.** What is the difference between `#if 0` and `/* */` for commenting out code?

using #if 0 you can "comment out code that includeds /* */ comments. you cant next /* */ without it causing errors.

---

**Q26.** What is a sequence point? Give three examples.

???

---

**Q27.** Write a recursive function to compute the nth Fibonacci number. What is its time complexity?

///

---

**Q28.** What is the output of the following?
```c
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
        if (j == 1) break;
        printf("%d%d ", i, j);
    }
}
```

00 10 20

---

**Q29.** What is wrong with the following struct usage and how do you fix it?
```c
struct point { int x, y; };
struct point p1, p2;
if (p1 == p2)
    printf("equal\n");
```

you can't use == to compare full structs. you would have to compare each member individual with ==. also p1 and p2 members are not defined.

---

**Q30.** What is the difference between `strncpy` and `strcpy`? Which is safer and why?

strncpy lets you limit the amount of characters that are copied. strcpy has no size limit. strncpy is safer because you can prevent overflows.

---

**Q31.** What does the following declaration mean?
```c
void (*signal(int, void(*)(int)))(int);
```

signal is a function that returns a void pointer to a function that has an int arguemtn. signal has two arguments: int and a function pointer that takes int and returns void.

---

**Q32.** What is the difference between internal linkage and external linkage?

internal linkage you can access that data only from within the file its defined/declared.
external linkage you can access the data from any file as long as its been declared within the file as extern.

---

**Q33.** What does `printf` return?

???

---

**Q34.** What is the difference between `getchar` and `scanf(" %c", &c)`?

getchar would pick up space characters and that scanf vall would avoid any whitespace characters before picking up a char.

---

**Q35.** Write an expression using bitwise operators that extracts the lower nibble (4 bits) of a byte.

///

---

**Q36.** What is the opaque pointer pattern? Show a minimal header-only example.

///

---

**Q37.** What is the difference between `struct` assignment and `struct` comparison in C?

///

---

**Q38.** What is a variable-length array (VLA)? What are its limitations compared to a regular array?

///

---

**Q39.** What is the output of the following?
```c
unsigned char c = 200;
c += 100;
printf("%d\n", c);
```

45

---

**Q40.** What is the purpose of `qsort`? Write a comparison function for sorting an array of strings alphabetically.

///

---

**Q41.** What does `extern "C"` do and when would you use it?

???

---

**Q42.** What is a dangling pointer? Give two ways it can occur.

///

---

**Q43.** What is the output of the following?
```c
int x = 5;
int y = x++ + ++x;
printf("%d %d\n", x, y);
```

---

**Q44.** What is the difference between `&&` and `&` in C?

---

**Q45.** Write a function using pointer arithmetic (no subscript operator) that finds the length of a string.

---

**Q46.** What is a circular array queue? How does the wrap-around work?

---

**Q47.** What is the difference between `signed char` and `unsigned char`? Why does it matter for `getchar`?

---

**Q48.** What does `#undef` do? Give a practical use case.

---

**Q49.** What is the output of the following?
```c
int i = 10;
int *p = &i;
int **pp = &p;
**pp = 20;
printf("%d\n", i);
```

---

**Q50.** What is the one definition rule in C?

---

**Q51.** What is a union? Write one that allows a 16-bit value to be viewed as either an `unsigned short` or two `unsigned char` bytes.

---

**Q52.** What happens when integer overflow occurs on a signed vs unsigned integer?

---

**Q53.** What is short-circuit evaluation? Give an example where it prevents a crash.

---

**Q54.** What is the difference between `make_empty` and `destroy` for a stack ADT?

---

**Q55.** Write a function that inserts a node at the end of a singly linked list.

---

**Q56.** What does `sprintf` do? How does it differ from `printf`?

---

**Q57.** What is the difference between `%d` and `%i` in `scanf`?

---

**Q58.** What is a bit field? Write a struct that packs a boolean flag, a 3-bit priority, and a 4-bit status into a single byte.

---

**Q59.** What is the output of the following?
```c
char s[] = "hello";
printf("%d\n", (int)strlen(s));
printf("%d\n", (int)sizeof(s));
```

---

**Q60.** What is the difference between `++i` and `i++` when used inside an expression?

---

**Q61.** What is the `register` storage class? What restriction does it impose on the variable?

---

**Q62.** What is a memory leak? Write an example of code that leaks memory.

---

**Q63.** What is the difference between `while(1)`, `for(;;)`, and `do { } while(1)`? Which is most idiomatic in C?

---

**Q64.** What is the output of the following?
```c
int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
printf("%d\n", a[1][2]);
printf("%d\n", *(*(a+1)+2));
```

---

**Q65.** What is `strstr`? Write an example of using it.

---

**Q66.** What is the purpose of `#pragma once`? How does it compare to include guards?

---

**Q67.** What is the difference between a stack overflow and a heap overflow?

---

**Q68.** Write a function that takes an array of function pointers and calls each one in sequence.

---

**Q69.** What does `~(~0u << n)` produce? What is it commonly used for?

---

**Q70.** What is integer promotion? Give an example where it affects the result of an operation.

---

**Q71.** What is the output of the following?
```c
int i = 1;
printf("%d\n", i << 3);
printf("%d\n", i >> 0);
```

---

**Q72.** What is a void pointer? What are its restrictions compared to a typed pointer?

---

**Q73.** What is the difference between a recursive and iterative solution? When would you prefer each?

---

**Q74.** Write a `typedef` for a pointer to a function that takes a `const char *` and returns an `int`.

---

**Q75.** What is the output of the following?
```c
int x = 5;
if (x = 0)
    printf("zero\n");
else
    printf("not zero\n");
```

---

**Q76.** What is a doubly linked list? What does it have that a singly linked list does not?

---

**Q77.** What does `isalpha`, `isdigit`, and `toupper` do? What header do they come from?

---

**Q78.** What is the difference between `long`, `long long`, and their unsigned variants?

---

**Q79.** What is wrong with the following macro and how do you fix it?
```c
#define SQUARE(x) x*x
int y = SQUARE(2+3);
```

---

**Q80.** What is the output of the following?
```c
int i = 0;
printf("%d\n", i++);
printf("%d\n", i);
```

---

**Q81.** What is endianness? Why does it matter when reading binary data from a file or network?

---

**Q82.** What is a flexible array member and what C standard introduced it?

---

**Q83.** Write a function that removes a node from a singly linked list using only one pointer variable.

---

**Q84.** What does `atoi` do? What are its limitations?

---

**Q85.** What is the difference between `do-while` and `while`? When is `do-while` the better choice?

---

**Q86.** What is the output of the following?
```c
enum {A=2, B, C=6, D};
printf("%d %d %d %d\n", A, B, C, D);
```

---

**Q87.** What is the difference between passing an array vs a pointer to a function?

---

**Q88.** What does `const` guarantee about a variable? What does it NOT guarantee?

---

**Q89.** Write a program that uses a static local variable to count the number of times a function has been called and prints the count each time.

---

**Q90.** What is the output of the following?
```c
int x = 15;
printf("%d\n", x & ~(x - 1));
```

---

**Q91.** What is the difference between object-like and function-like macros? Give an example of each.

---

**Q92.** What is the role of the linker in building a C program?

---

**Q93.** Write a function that takes a `void *` stack and uses function pointers to implement a generic print operation.

---

**Q94.** What is the difference between `scanf("%s", s)` and `scanf("%20s", s)`?

---

**Q95.** What does `n &= n - 1` do to the bits of `n`?

---

**Q96.** What is the output of the following?
```c
struct { int x; int y; } p = {.y = 5};
printf("%d %d\n", p.x, p.y);
```

---

**Q97.** What is a translation unit? How does it relate to separate compilation?

---

**Q98.** What is the difference between `exit(0)` and `return 0` from `main`?

---

**Q99.** Write an expression that sets bits 3 and 5 of `unsigned int i` simultaneously.

---

**Q100.** What is wrong with the following and how do you fix it?
```c
unsigned int i = 0xFF;
if (i & 0x0F == 0x0F)
    printf("lower nibble is all ones\n");
```

---

**Q101.** What is the difference between a local variable and a global variable in terms of default initialization?

---

**Q102.** What does `realloc` do if passed a `NULL` pointer as its first argument?

---

**Q103.** Write a comparison function for `qsort` that sorts an array of integers in descending order.

---

**Q104.** What is the output of the following?
```c
int a = 5, b = 3;
printf("%d\n", a & b);
printf("%d\n", a | b);
printf("%d\n", a ^ b);
```

---

**Q105.** What is the difference between a stack and a queue? Give a real-world analogy for each.

---

**Q106.** What does `#define DEBUG` without a value define? How can you test for it?

---

**Q107.** What is the output of the following?
```c
char s[] = "abcde";
char *p = s + 2;
printf("%s\n", p);
printf("%c\n", *(p - 1));
```

---

**Q108.** What does `sizeof(int *)` return? Does it depend on the size of `int`?

---

**Q109.** What is a dangling else? How does C resolve the ambiguity?

---

**Q110.** Write a function that uses the XOR trick to swap two integers without a temporary variable.

---

**Q111.** What is the difference between `printf("%s", s)` and `puts(s)`?

---

**Q112.** What is integer promotion and when does it occur automatically?

---

**Q113.** What is the output of the following?
```c
int x = -1;
unsigned int y = 1;
if (x < y)
    printf("x is less\n");
else
    printf("y is less\n");
```

---

**Q114.** What is a bit mask? Write one that isolates bits 4 through 7 of a byte.

---

**Q115.** What does it mean for a program to have undefined behavior? Give three examples of UB in C.

---

**Q116.** What is the difference between `typedef struct foo Foo` and just using `struct foo` everywhere?

---

**Q117.** Write a function that counts the number of nodes in a singly linked list.

---

**Q118.** What is the output of the following?
```c
int i = 10;
for (i = 0; i < 3; i++);
printf("%d\n", i);
```

---

**Q119.** What does `void *` allow you to do that a typed pointer does not?

---

**Q120.** What is the purpose of `assert`? When should you use it?

---

**Q121.** What is wrong with the following and how do you fix it?
```c
char buf[10];
scanf("%s", buf);
```

---

**Q122.** What is the difference between `i++` and `i += 1`? Are they always equivalent?

---

**Q123.** Write a function that searches a linked list for a value and returns a pointer to the node containing it, or NULL if not found.

---

**Q124.** What does the `comma operator` do? Give a practical example.

---

**Q125.** What is the output of the following?
```c
int a = 1, b = 2, c = 3;
printf("%d\n", a < b ? b : c);
printf("%d\n", a > b ? b : c);
```

---

**Q126.** What is the difference between a compile-time error and a runtime error? Give an example of each.

---

**Q127.** What does `strtol` do that `atoi` does not?

---

**Q128.** What is the output of the following?
```c
int x = 0xFF;
printf("%d\n", x >> 4);
printf("%d\n", x & 0xF0);
```

---

**Q129.** What is the difference between `PUBLIC` and `PRIVATE` macros in ADT design?

---

**Q130.** Write a function that checks if a string is a palindrome.

---

**Q131.** What does `auto` mean as a storage class in C? When would you explicitly write it?

---

**Q132.** What is the output of the following?
```c
int i = 5;
int j = i > 3 && i < 10;
printf("%d\n", j);
```

---

**Q133.** What is the difference between `struct` and `union` in terms of how members share memory?

---

**Q134.** Write a function pointer declaration for a function that takes a `Stack` and returns `bool`.

---

**Q135.** What is the output of the following?
```c
unsigned int x = 1;
printf("%d\n", x << 4);
printf("%d\n", x >> 1);
```

---

**Q136.** What is wrong with the following linked list traversal?
```c
struct node *p = head;
while (p->next != NULL) {
    free(p);
    p = p->next;
}
```

---

**Q137.** What is the difference between `%zu` and `%d` for printing a `size_t` value?

---

**Q138.** Write a `do-while` loop that keeps prompting the user for a positive integer until they enter one.

---

**Q139.** What is IEEE 754? What special values does it define?

---

**Q140.** What is the output of the following?
```c
int a = 5;
int b = a++ * ++a;
printf("%d %d\n", a, b);
```

---

**Q141.** What is the difference between `extern` and `static` at file scope?

---

**Q142.** Write a function that reverses a linked list in place.

---

**Q143.** What does `getchar` return when it reaches end of file?

---

**Q144.** What is the output of the following?
```c
int x = 10;
int y = (x > 5) ? x * 2 : x / 2;
printf("%d\n", y);
```

---

**Q145.** What is the difference between a deep copy and a shallow copy of a struct?

---

**Q146.** What does `n & (n-1) == 0` test for? (Assume n > 0)

---

**Q147.** What is wrong with the following?
```c
void f(int arr[]) {
    int n = sizeof(arr) / sizeof(arr[0]);
}
```

---

**Q148.** What is the output of the following?
```c
char *s = "hello world";
printf("%d\n", (int)strlen(s));
printf("%.5s\n", s);
```

---

**Q149.** What is a priority queue? How does it differ from a regular queue?

---

**Q150.** Write a function that uses bitwise operations to check if a number is a power of 2.

---

**Q151.** What is the difference between a `while` loop and a `for` loop in terms of what they express?

---

**Q152.** What is the output of the following?
```c
int x = 100;
int *p = &x;
printf("%d\n", *p + 1);
printf("%d\n", *(p + 1));
```

---

**Q153.** What does `strtok` do? What is its major limitation?

---

**Q154.** What is wrong with the following macro?
```c
#define ABS(x) x < 0 ? -x : x
```
Fix it.

---

**Q155.** What is the difference between `int arr[5]` and `int *arr = malloc(5 * sizeof(int))`?

---

**Q156.** What is the output of the following?
```c
int i = 3;
printf("%d\n", i << 1);
printf("%d\n", i | (i << 1));
```

---

**Q157.** What is scope in C? What are the four types of scope?

---

**Q158.** Write a function that merges two sorted linked lists into one sorted list.

---

**Q159.** What is the difference between `fgets` and `gets`? Why is `gets` dangerous?

---

**Q160.** What does the `!!` (double negation) idiom do in C?

---

**Q161.** What is the output of the following?
```c
int a = 0;
int b = (a = 5, a + 1);
printf("%d %d\n", a, b);
```

---

**Q162.** What is the difference between `char arr[]` and `char *arr` as global variables?

---

**Q163.** Write a function that flattens a 2D array into a 1D array.

---

**Q164.** What does `typedef void (*Handler)(int)` declare?

---

**Q165.** What is the output of the following?
```c
int x = 255;
printf("%08x\n", x);
printf("%08b\n", x);
```

---

**Q166.** What is the difference between `malloc` failing and `realloc` failing? Why is the difference important?

---

**Q167.** What is a hash table? How does it relate to arrays and linked lists?

---

**Q168.** What is the output of the following?
```c
struct { unsigned int a:4; unsigned int b:4; } s;
s.a = 15;
s.b = 1;
printf("%d %d\n", s.a, s.b);
```

---

**Q169.** What does `continue` do inside a `for` loop vs a `while` loop?

---

**Q170.** Write a function that checks if a linked list has a cycle.

---

**Q171.** What is the difference between `int *p = NULL` and `int *p` (uninitialized)?

---

**Q172.** What is wrong with the following and how do you fix it?
```c
#define SWAP(x, y) { int tmp = x; x = y; y = tmp; }
if (a > b)
    SWAP(a, b);
else
    printf("already sorted\n");
```

---

**Q173.** What is the output of the following?
```c
int x = 5;
printf("%d\n", x > 3 && x < 10);
printf("%d\n", x > 3 & x < 10);
```

---

**Q174.** What is a binary search tree? What property must it satisfy?

---

**Q175.** Write a function that takes an unsigned int and returns the position of the highest set bit.

---

**Q176.** What does `offsetof` do? What header is it in?

---

**Q177.** What is the output of the following?
```c
int i = 0;
printf("%d\n", i || ++i);
printf("%d\n", i);
```

---

**Q178.** What is the difference between a stack allocated and heap allocated variable in terms of lifetime?

---

**Q179.** Write a function that takes a `char *` and converts all lowercase letters to uppercase in place.

---

**Q180.** What does `n >> 1` compute for a positive integer `n`?

---

**Q181.** What is the output of the following?
```c
int a[] = {5, 10, 15};
int *p = a;
printf("%d\n", *p++);
printf("%d\n", *p);
```

---

**Q182.** What is wrong with declaring a variable-length array with size 0?

---

**Q183.** What is the difference between `typedef enum { RED, GREEN, BLUE } Color` and `#define RED 0`?

---

**Q184.** Write a function that counts occurrences of a character in a string.

---

**Q185.** What does `unsigned int x = -1` set `x` to and why?

---

**Q186.** What is the output of the following?
```c
int x = 10;
int y = 3;
printf("%d\n", x % y);
printf("%d\n", -x % y);
```

---

**Q187.** What is the difference between `void f()` and `void f(void)` in C?

---

**Q188.** Write a function that uses a function pointer to apply a transformation to every element of an integer array.

---

**Q189.** What does `1 << 31` produce on a system where `int` is 32 bits? Is it defined behavior?

---

**Q190.** What is the output of the following?
```c
int x = 5;
int y = 0;
int z = x && y;
int w = x & y;
printf("%d %d\n", z, w);
```

---

**Q191.** What is the difference between a `char` array and a `char` pointer when used to store a string?

---

**Q192.** What does `realloc` do to the old memory block if it successfully allocates a new one?

---

**Q193.** Write a function that prints the binary representation of an unsigned int.

---

**Q194.** What is the output of the following?
```c
int i;
for (i = 0; i < 5; i += 2)
    printf("%d ", i);
```

---

**Q195.** What is the difference between `assert` and error handling with `if` statements?

---

**Q196.** What does `memset` do? Write a call that zeros out a 100-byte buffer.

---

**Q197.** What is the output of the following?
```c
int x = 42;
void *p = &x;
printf("%d\n", *(int *)p);
```

---

**Q198.** What is the difference between an ADT interface and its implementation?

---

**Q199.** Write a function that takes two unsigned ints and returns their bitwise AND, OR, and XOR as three separate output parameters.

---

**Q200.** What is the output of the following and explain each line:
```c
int x = 0xAB;
printf("%d\n", x & 0x0F);
printf("%d\n", x >> 4);
printf("%d\n", x & 0xF0);
```

---

*200 questions — Chapters 1–20 — Version 2*
