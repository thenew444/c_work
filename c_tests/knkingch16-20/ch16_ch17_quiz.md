# C Programming Quiz — Chapters 16 & 17

---

## Chapter 16 — Structures, Unions, and Enumerations

**Q1.** Given the following declaration, is it legal to have both in the same program? Justify your answer.

```c
struct { int x, y; } x;
struct { int x, y; } y;
```

---

**Q2.** What is wrong with the following macro call, and how would you fix it?

```c
#define SQUARE(x) x*x
printf("%d", SQUARE(3+1));
```

---

**Q3.** Given the following struct:

```c
struct complex {
    double real, imaginary;
};
```

Write a function `add_complex` that adds two complex numbers and returns the result.

---

**Q4.** What is the difference between a `struct` and a `union` in C? When would you use a union over a struct?

---

**Q5.** Given the following declarations:

```c
struct point {int x, y;};
struct rectangle {struct point upper_left, lower_right;};
struct rectangle r;
```

Write a statement to set the x coordinate of the upper left corner of `r` to 10.

---

**Q6.** What is wrong with the following code and how would you fix it?

```c
struct color {
    int red, green, blue;
};

struct color c1 = {255, 0, 0};
struct color c2 = {0, 255, 0};

struct color c3 = c1 + c2;
```

---

**Q7.** Given the following union:

```c
union {
    double a;
    struct {
        char b[4];
        double c;
        int d;
    } e;
    char f[4];
} u;
```

Assuming `char` = 1 byte, `int` = 4 bytes, `double` = 8 bytes, how much space does `u` occupy?

---

**Q8.** What will the following designated initializer produce? What value does `green` have?

```c
const struct color CYAN = {.red = 0, .blue = 255};
```

---

**Q9.** Declare an enumeration type called `Direction` with values `NORTH`, `SOUTH`, `EAST`, `WEST`. Then declare a variable `dir` of that type.

---

**Q10.** What are the integer values of the following enumeration constants?

```c
enum {SO = 14, SI, DLE, CAN = 24, EM};
```

---

**Q11.** Which of the following should NOT be placed in a header file and why?

- a) Function prototypes
- b) Function definitions
- c) Macro definitions
- d) `typedef` / `struct` type definitions

---

**Q12.** Given the following structure:

```c
struct shape {
    int shape_kind;
    struct point center;
    union {
        struct { int height, width; } rectangle;
        struct { int radius; } circle;
    } u;
};
```

Which of the following are legal?

- a) `s.u.rectangle.width = 8;`
- b) `s.u.circle = 5;`
- c) `s.u.radius = 5;`
- d) `s.center.x = 10;`

---

**Q13.** Write a `typedef` declaration for a structure with members `numerator` and `denominator` (both `int`) named `Fraction`.

---

**Q14.** True or false: Two variables of different anonymous struct types with identical members can be assigned to each other. Justify your answer.

---

**Q15.** What is the output of the following code?

```c
enum {A = 1, B, C = 5, D, E};
printf("%d %d %d %d %d", A, B, C, D, E);
```

---

## Chapter 17 — Advanced Uses of Pointers

**Q16.** What is wrong with the following code?

```c
int *p = malloc(sizeof(int));
*p = 42;
free(p);
printf("%d\n", *p);
```

---

**Q17.** Write a function `my_malloc` that wraps `malloc`, prints an error and exits if allocation fails, and returns the pointer otherwise.

---

**Q18.** What is wrong with the following loop and how would you fix it?

```c
struct node *p = first;
for (p = first; p != NULL; p = p->next)
    free(p);
```

---

**Q19.** Given a linked list with the following node structure:

```c
struct node {
    int value;
    struct node *next;
};
```

Write a function `count_occurrences(struct node *list, int n)` that returns the number of times `n` appears in the list.

---

**Q20.** What does `extern` do when applied to a variable in a header file? Where should the actual definition go?

---

**Q21.** Explain what a pointer-to-pointer (`**`) is and give one practical example of when you would use it.

---

**Q22.** What is wrong with the following `realloc` usage and how would you fix it?

```c
int *p = malloc(10 * sizeof(int));
p = realloc(p, 20 * sizeof(int));
```

---

**Q23.** Write a comparison function suitable for use with `qsort` that sorts an array of `int` values in ascending order.

---

**Q24.** What is a flexible array member in C99? Write a struct declaration that uses one, and show how to allocate it dynamically.

---

**Q25.** Given the following declarations:

```c
int f1(int (*f)(int));
int f2(int i) { return i * i - 4; }
```

Where `f1` calls `f` repeatedly starting from `n = 0`, incrementing `n` until `f(n)` returns 0, then returns `n` — what is the output of:

```c
printf("%d\n", f1(f2));
```

---

**Q26.** What is the difference between `free`ing memory and setting a pointer to `NULL`? Do you need to do both?

---

**Q27.** Write a function that uses `qsort` to sort an array of strings (`char *`) in alphabetical order. Include the comparison function.

---

**Q28.** True or false: `(&x)->a` is the same as `x.a` where `x` is a struct and `a` is a member. Justify your answer.

---

**Q29.** What is wrong with the following `duplicate` function?

```c
char *duplicate(char *s)
{
    char *p = malloc(strlen(s));
    strcpy(p, s);
    return p;
}
```

---

**Q30.** Explain the difference between these two `delete_from_list` approaches and when you would use each:

```c
// Version A
struct node *delete_from_list(struct node *list, int n);

// Version B
void delete_from_list(struct node **list, int n);
```

---

*30 questions — Ch16 (Q1–Q15) · Ch17 (Q16–Q30)*
