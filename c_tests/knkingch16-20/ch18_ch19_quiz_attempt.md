# C Programming Quiz — Chapters 18 & 19

---

## Chapter 18 — Declarations

**Q1.** For the following declaration, identify the storage class, type qualifiers, type specifiers, and declarators:

```c
static const char token_buf[] = "";
```

---

SC: static
TQ: const
TS: char[]
D: token_buf

X
Q1 — Type specifier is just char, not char[] — the [] is part of the declarator token_buf[].

**Q2.** What are the four storage class keywords in C? Briefly describe what each does.

---

static, extern, auto, register

**Q3.** What is the difference between **storage class** and **storage duration**?

---

storage class is where the object can be accessed from and duration is how long
the object will exist

X
Q3 — Storage class is the keyword (static, extern, auto, register). Storage duration is the lifetime of the variable (automatic, static, allocated). Your answer described scope and lifetime which is close but not precise.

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

a: external linkage, file scope, file duration
f: external linkage, file scope, file duration
b: no linkage, function scope, function duration
c: no linkage, function scope, file duration
d: no linkage, function scope, function duration

**Q5.** What will be the output of the following program the first time `f` is called? The fifth time?

```c
int f(int i)
{
    static int j = 0;
    return i * j++;
}
```

---

1st time: 0

5th time: i * 4

**Q6.** True or false: Every variable with static storage duration has file scope. Justify your answer.

---

false. all static variables have file duration but a static variable in a function
only has function scope. static variables outside a function has file scope.

**Q7.** True or false: Every variable declared inside a function has no linkage. Justify your answer.

---

True. because all variables declared inside a function cant be accessed outside
the function

**Q8.** What is the default initial value of a variable with static storage duration? What about automatic storage duration?

---

static default is 0;
auto has garbage data at default.

**Q9.** Which of the following are legal initializations? (Assume `PI` is a macro for `3.14159`.)

- a) `char c = 65;`
- b) `static int i = 5, j = i * i;`
- c) `double d = 2 * PI;`
- d) `double angles[] = {0, PI / 2, PI, 3 * PI / 2};`

---

a: legal
b: illegal
c: legal
d: legal

**Q10.** Write a complete description of the type of `x` in the following declaration:

```c
char (*x[10])(int);
```

---

Its an array of pointers to functions with 1 argument of type int that returns
type char.

**Q11.** Write a complete description of the type of `x` in the following declaration:

```c
void (*x(int, void (*y)(int)))(int);
```

---

x is a function that has 2 arguments of type int and type pointer to function that
takes an int argument and returns nothing. X returns a function pointer that takes
type int as an argument that returns nothing.

**Q12.** Simplify the following declaration using `typedef`:

```c
void (*x(int, void (*y)(int)))(int);
```

---

typedef void (*voidfuncptr)(int);
typedef voidfuncptr func(int, void (*y)(int));
func x;

X
Q12 — The typedef for the function itself isn't quite right — you can't typedef a function that way. Correct approach:
ctypedef void (*VoidFuncPtr)(int);
VoidFuncPtr x(int, VoidFuncPtr y);

**Q13.** What is the right-left rule and how do you apply it to read C declarations?

---

you start from the variable and evauluate the type by going to the right (from the
middle) then left then you zigzag right to left until the declaration is evaluated.

**Q14.** Which of the following are illegal in C and why?

- a) `int f(int)[];`
- b) `int g(int)(int);`
- c) `int (*f(int))[];`
- d) `int (*g(int))(int);`

---

a: illegal because you cant return arrays from functions
b: illegal cause you cant return functions from functions
c: legal because you can return a pointer to an int array
d: legal because you can return a pointer to a function

**Q15.** What is the difference between internal linkage and no linkage?

---

internal linkage can be access through the whole file. no linkage can only be access
from the block it was declared in.

## Chapter 19 — Program Design

**Q16.** What is an Abstract Data Type (ADT)? What are the benefits of using ADTs?

---

They are data types that are abstracted away from the user. The benefits is that
the user cant modify the data in a way that will break the type. Its good that you
can change how the data type is constructed without anything breaking on the end
users side.

**Q17.** What is the opaque pointer pattern in C? Show a minimal example using a struct.

---

typedef struct stack_type *Stack;

it is a form of encapsulation that always a client to use a struct but cant access
or modify the data directly.

**Q18.** What is the purpose of the `PUBLIC` and `PRIVATE` macros sometimes used in C ADT implementations?

---

To make it clear what functions are external and can be used by the client and what
functions are static and are only used within the file.

**Q19.** What is the difference between these two `Stack` type definitions?

```c
// Version A
typedef struct stack_type Stack;

// Version B
typedef struct stack_type *Stack;
```

When would you use each?

---

Version a is just an alias for stack_type, version b is a pointer to a static_type
struct.
You can use either in an ADT.

X
Q19 — Good on the difference, but the key point about when to use each is missing: Version B (pointer) enables the opaque pointer pattern — encapsulation. Version A exposes the struct to the client.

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

were making pp point to a pointer in a struct and then freeing the same struct.

X
Q20 — Correct identification but incomplete explanation — the specific bug is that after pp = &(*pp)->next, pp points into already-freed memory, so the next iteration reads from freed memory which is undefined behavior.

**Q21.** What is the advantage of a linked-list based stack over an array-based stack? What is the disadvantage?

---

a linked-based stack can be as long as you have memory but it takes up more memory.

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

int peek(stack_type *s)
{
    return s->top->data;
}

**Q23.** What is a circular array and why is it useful for implementing a queue?

---

its an array the wraps when it gets to the end of the allocated space. Its useful
for a queue because you dont have to move all the data each time something is removed
from the front of the list. You just change where the front is in the array.

**Q24.** Given a circular array queue with `size = 5`, `remove_slot = 3`, and `empty_slot = 1`, how many items are in the queue? What is the correct formula for the last item's index?

---

5 items. last item is [7].

X
Q24 — The number of items is 3 not 5 (from slot 3 to slot 1 wrapping around = 3 items: slots 3, 4, 0). Last item index is (empty_slot - 1 + size) % size = (1 - 1 + 5) % 5 = 0, not [7].

**Q25.** Why would you use `void *` as the item type in a stack or queue ADT?

---

To have a generic type for your ADT.

**Q26.** What is the difference between `make_empty` and `destroy` for a stack ADT?

---

make_empty just resets the array at the frist index to allow to write over the old
data or deallocates all the nodes in a linked list.
destroy actually deallocates the stack struct from the heap.

**Q27.** Write the `q_insert` function for a linked-list queue where items are added to the end. The queue struct has `first` and `last` pointers.

---

void q_insert(int i, Queue s)
{
    struct node *new_node = malloc(sizeof(node));
    if (new_node == NULL) {
        fprintf(stderr, "Error in q_insert: new node could not be created.\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = i;
    new_node->next = NULL;
    q->last->next = new_node;
    q->last = new_node;
}

X
Q27 — Missing the if (q->last != NULL) check before q->last->next = new_node — if the queue is empty q->last is NULL and you'd crash.

**Q28.** True or false: With the opaque pointer pattern, a client file can access struct members directly if it knows the member names. Justify your answer.

---

No it can't because the client only sees the data in the header which has a pointer
to a struck which is a uncomplete type. The struck only becomes complete in the
implementation, which the client doesnt have direct access to.

**Q29.** What happens to `q->last` when the last item is removed from a linked-list queue? What bug occurs if you forget to handle this?

---

it points to unallocated data on the heap. program could crash or data could be corrupted.

**Q30.** Write a `length` function for a stack ADT that tracks the number of items using a `len` member in the stack struct. Then explain why you might prefer this over traversing the linked list to count nodes.

---

int length(Stack s)
{
    return s->len;
}

this has a lot less overhead than counting each node, especially in a large list.

*30 questions — Ch18 (Q1–Q15) · Ch19 (Q16–Q30)*
