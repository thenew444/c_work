# C Programming Quiz — Chapters 18 & 19

---

## Chapter 18 — Declarations

**Q1.** For the following declaration, identify the storage class, type qualifiers, type specifiers, and declarators:

```c
static const char token_buf[] = "";
```

---

**Q2.** What are the four storage class keywords in C? Briefly describe what each does.

---

**Q3.** What is the difference between **storage class** and **storage duration**?

---

**Q4.** List the storage duration, scope, and linkage of each variable in the following code:

```c
extern float a;

void f(register double b)
{
    static int c;
    auto char d;
}
```

---

**Q5.** What will be the output of the following program the first time `f` is called? The fifth time?

```c
int f(int i)
{
    static int j = 0;
    return i * j++;
}
```

---

**Q6.** True or false: Every variable with static storage duration has file scope. Justify your answer.

---

**Q7.** True or false: Every variable declared inside a function has no linkage. Justify your answer.

---

**Q8.** What is the default initial value of a variable with static storage duration? What about automatic storage duration?

---

**Q9.** Which of the following are legal initializations? (Assume `PI` is a macro for `3.14159`.)

- a) `char c = 65;`
- b) `static int i = 5, j = i * i;`
- c) `double d = 2 * PI;`
- d) `double angles[] = {0, PI / 2, PI, 3 * PI / 2};`

---

**Q10.** Write a complete description of the type of `x` in the following declaration:

```c
char (*x[10])(int);
```

---

**Q11.** Write a complete description of the type of `x` in the following declaration:

```c
void (*x(int, void (*y)(int)))(int);
```

---

**Q12.** Simplify the following declaration using `typedef`:

```c
void (*x(int, void (*y)(int)))(int);
```

---

**Q13.** What is the right-left rule and how do you apply it to read C declarations?

---

**Q14.** Which of the following are illegal in C and why?

- a) `int f(int)[];`
- b) `int g(int)(int);`
- c) `int (*f(int))[];`
- d) `int (*g(int))(int);`

---

**Q15.** What is the difference between internal linkage and no linkage?

---

## Chapter 19 — Program Design

**Q16.** What is an Abstract Data Type (ADT)? What are the benefits of using ADTs?

---

**Q17.** What is the opaque pointer pattern in C? Show a minimal example using a struct.

---

**Q18.** What is the purpose of the `PUBLIC` and `PRIVATE` macros sometimes used in C ADT implementations?

---

**Q19.** What is the difference between these two `Stack` type definitions?

```c
// Version A
typedef struct stack_type Stack;

// Version B
typedef struct stack_type *Stack;
```

When would you use each?

---

**Q20.** What is wrong with the following `destroy` function for a linked list?

```c
void destroy(struct node *list)
{
    struct node **pp = &list;
    while (*pp != NULL) {
        struct node *to_free = *pp;
        pp = &(*pp)->next;
        free(to_free);
    }
}
```

---

**Q21.** What is the advantage of a linked-list based stack over an array-based stack? What is the disadvantage?

---

**Q22.** Write a `peek` function for a linked-list based stack with the following node and stack structures:

```c
struct node {
    int data;
    struct node *next;
};

struct stack_type {
    struct node *top;
};
```

---

**Q23.** What is a circular array and why is it useful for implementing a queue?

---

**Q24.** Given a circular array queue with `size = 5`, `remove_slot = 3`, and `empty_slot = 1`, how many items are in the queue? What is the correct formula for the last item's index?

---

**Q25.** Why would you use `void *` as the item type in a stack or queue ADT?

---

**Q26.** What is the difference between `make_empty` and `destroy` for a stack ADT?

---

**Q27.** Write the `q_insert` function for a linked-list queue where items are added to the end. The queue struct has `first` and `last` pointers.

---

**Q28.** True or false: With the opaque pointer pattern, a client file can access struct members directly if it knows the member names. Justify your answer.

---

**Q29.** What happens to `q->last` when the last item is removed from a linked-list queue? What bug occurs if you forget to handle this?

---

**Q30.** Write a `length` function for a stack ADT that tracks the number of items using a `len` member in the stack struct. Then explain why you might prefer this over traversing the linked list to count nodes.

---

*30 questions — Ch18 (Q1–Q15) · Ch19 (Q16–Q30)*
