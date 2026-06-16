# C Programming Quiz — Chapters 16 & 17

---

## Chapter 16 — Structures, Unions, and Enumerations

**Q1.** Given the following declaration, is it legal to have both in the same program? Justify your answer.

```c
struct { int x, y; } x;
struct { int x, y; } y;
```

---

Yes its legal but x and y would have different types technically.

**Q2.** What is wrong with the following macro call, and how would you fix it?

```c
#define SQUARE(x) x*x
printf("%d", SQUARE(3+1));
```

---


It doesnt have paranthesis around the macro arguments which can cause precedence
issues.

fix it by adding parathesis:
#define SQUARE(x) ((x)*(x))

**Q3.** Given the following struct:

```c
struct complex {
    double real, imaginary;
};
```

---


Write a function `add_complex` that adds two complex numbers and returns the result.

struct complex add_complex(struct complex *p, struct complex *q)
{
    return (struc complex){p->real + q->real, p->complex + q->complex;};
}


**Q4.** What is the difference between a `struct` and a `union` in C? When would you use a union over a struct?

---

they look the same but the struct allocates memory for all members, unions allocate
memory for the largest member and only 1 member can be valid at one time.

you would use a union over a struct when you are trying to save memory and only
ever need 1 member of the union at a time.

**Q5.** Given the following declarations:

```c
struct point {int x, y;};
struct rectangle {struct point upper_left, lower_right;};
struct rectangle r;
```

Write a statement to set the x coordinate of the upper left corner of `r` to 10.

---

r.upper_left.x = 10;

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

you cant use + on struct variables. You have to add the individual members together:

struct color c3 = {c1.red + c2.red, c1.green + c2.green, c1.blue + c2.blue};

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

16 bytes (the size of its bigger member...which is e)

**Q8.** What will the following designated initializer produce? What value does `green` have?

```c
const struct color CYAN = {.red = 0, .blue = 255};
```

---

a struct color type name CYAN with the members .red = 0 .blue = 255 .green = 0

**Q9.** Declare an enumeration type called `Direction` with values `NORTH`, `SOUTH`, `EAST`, `WEST`. Then declare a variable `dir` of that type.

---

enum Direction {NORTH, SOUTH, EAST, WEST} dir;

**Q10.** What are the integer values of the following enumeration constants?

```c
enum {SO = 14, SI, DLE, CAN = 24, EM};
```

---

SO = 14 SI = 15 DLE = 16 CAN = 24 EM = 25

**Q11.** Which of the following should NOT be placed in a header file and why?

- a) Function prototypes
- b) Function definitions
- c) Macro definitions
- d) `typedef` / `struct` type definitions

---

function definitions. because if it gets included in multiple files it will cause
issues accross your program.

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

im assuming struct shape should have a variable s at the end. (theres not so none 
of these are legal technically)

a) legal
b) illegal
c) illegal
d) legal (assuming struct point {int x, y;};)

**Q13.** Write a `typedef` declaration for a structure with members `numerator` and `denominator` (both `int`) named `Fraction`.

---

typedef struct {int numberator, denominator;} Fraction;

**Q14.** True or false: Two variables of different anonymous struct types with identical members can be assigned to each other. Justify your answer.

---

false. these are not considered the same type by the compiler.

**Q15.** What is the output of the following code?

```c
enum {A = 1, B, C = 5, D, E};
printf("%d %d %d %d %d", A, B, C, D, E);
```

---

1 2 5 6 7

## Chapter 17 — Advanced Uses of Pointers

**Q16.** What is wrong with the following code?

```c
int *p = malloc(sizeof(int));
*p = 42;
free(p);
printf("%d\n", *p);
```

---

its free p before accessing the value at p. UB

**Q17.** Write a function `my_malloc` that wraps `malloc`, prints an error and exits if allocation fails, and returns the pointer otherwise.

---

void *my_malloc(size_t size)
{
    void *p = malloc(size);
    if (p == NULL) {
        fprintf(stderr, "malloc failed\n");
        exit(EXIT_FAILURE);
    }
    return p;
}

**Q18.** What is wrong with the following loop and how would you fix it?

```c
struct node *p = first;
for (p = first; p != NULL; p = p->next)
    free(p);
```

---

its freeing p before trying to access one of its members.

while (first != NULL) {
    struct node *to_free = first;
    first = first->next;
    free(to_free);
}

**Q19.** Given a linked list with the following node structure:

```c
struct node {
    int value;
    struct node *next;
};
```

Write a function `count_occurrences(struct node *list, int n)` that returns the number of times `n` appears in the list.

---

int count_occurrences(struct node *list, int n)
{
    int count = 0;
    while (list != NULL) {
        if (list->value == n) count++;
        list = list->next;
    }
    return count;
}

**Q20.** What does `extern` do when applied to a variable in a header file? Where should the actual definition go?

---

it lets the compiler know that there is already space allocated for this variable
somewhere else in hte program.

the definition should go in the file that initializes it.

**Q21.** Explain what a pointer-to-pointer (`**`) is and give one practical example of when you would use it.

---

it is a pointer that points to another pointer. so the value is the address of a
variable that holds an address that points to some other value.

when you need a pointer that changes which pointer it points to. like when you are
deleting a element from a linked list and need to alter a pointer that is pointed at.

**Q22.** What is wrong with the following `realloc` usage and how would you fix it?

```c
int *p = malloc(10 * sizeof(int));
p = realloc(p, 20 * sizeof(int));
```

---

it doubles the size of p once but if it iterates it wont change the size anymore.
p = realloc(p, 2 * sizeof(p)); //would double p every time.

**Q23.** Write a comparison function suitable for use with `qsort` that sorts an array of `int` values in ascending order.

---

int compare(void *p, void *q)
{
    return *((int *)p) - *((int *)q);
}

**Q24.** What is a flexible array member in C99? Write a struct declaration that uses one, and show how to allocate it dynamically.

---

struct part {
    int n;
    char str[];
} *p;

p = malloc(sizeof(struct part) + n + 1); //n is length of string and + 1 for null char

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

2

**Q26.** What is the difference between `free`ing memory and setting a pointer to `NULL`? Do you need to do both?

---

freeing memory tells the compiler/OS that those values are no longer being used
by the program. There can still be pointers that point to the addresses that were
freed but using them would be UB. setting those pointers to NULL would remove that issue.

so yes you need to do both if there is multiple pointers to a dynamically allocated
value that has been freed.

**Q27.** Write a function that uses `qsort` to sort an array of strings (`char *`) in alphabetical order. Include the comparison function.

---

void sort_array_of_strings(char *arr, size_t n)
{
    qsort(arr, n, sizeof(arr[0]), compare);
}

int compare(const void *p, const void *q)
{
    return strcmp(*(char **)p, *(char **)q);
}

**Q28.** True or false: `(&x)->a` is the same as `x.a` where `x` is a struct and `a` is a member. Justify your answer.

---

true because -> dereferences x and access the members at x. so (&x)->a ==*(&x).a == x.a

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

not allocating space for the null char. should be char *p = malloc(strlen(s) + 1);

**Q30.** Explain the difference between these two `delete_from_list` approaches and when you would use each:

```c
// Version A
struct node *delete_from_list(struct node *list, int n);

// Version B
void delete_from_list(struct node **list, int n);
```

---

the differnce is the b uses a pointer to a pointer to change a node's next pointer
to point to the struct after the one that was deleted. It can also change what list
points to....I dont know when it would be best to return each and why a returns
a struct...

*30 questions — Ch16 (Q1–Q15) · Ch17 (Q16–Q30)*
