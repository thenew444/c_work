# C Programming — Chapters 11 & 12 Review Test (Short Form)
## K.N. King's *Modern C Programming*

**Focus: Theory & Debugging Only**  
**Total Points: 50**  
**Time: 20-30 minutes**  

---

## SECTION 1: Quick Theory (20 points)

### Q1 (4 points)
Explain the difference between these two declarations:
```c
int *p[5];
int (*p)[5];
```

int *p[5] is an array of 5 points
int (*p)[5] is a pointer to an array of 5 ints

### Q2 (4 points)
Given:
```c
int a[3][4];
```

What are the types of:
- `a`  -> int (*p)[4];
- `a[0]` -> int *p
- `a[0][0]` -> int

### Q3 (4 points)
Explain why this is legal:
```c
int arr[10];
int *p = arr;
```

because arr desolves into a pointer to the first element of the array. its legal because they are the same type.

But this is illegal:
```c
int arr[10];
arr = p;
```

its non modifiable because its an array variable.

### Q4 (4 points)
What's the difference between:
```c
const int *p;

protects the value that p points too. but p itself can be reassigned

int * const p;

protects p from being reassigned but the value it points to can be modified

int const *p;

i believe this is the same as const int *p;

```



### Q5 (4 points)
True or False (explain briefly):

a) `sizeof(arr)` inside a function gives the array size

false it gives the pointer size.

b) Array indexing `a[i]` is equivalent to `*(a + i)`  

true a[0] = *a

c) You can return a pointer to a local array from a function  

false because the local array gets popped from the stack when the function ends. so you would have a hanging pointer

d) `char *p = "hello"` creates a modifiable string

false this is a string literal modifying it leads to undefined behaviour

---

## SECTION 2: Predict the Output (15 points)

### Q6 (5 points)
What does this print?
```c
int a[] = {10, 20, 30, 40, 50};
int *p = &a[1];
int *q = &a[4];

printf("%d %d %d\n", *p, *(p+2), q - p);
```

20 40 3

### Q7 (5 points)
What does this print?
```c
int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
int *p = &matrix[0][0];

printf("%d %d %d\n", p[0], p[3], p[5]);
```

1 4 6

### Q8 (5 points)
What does this print?
```c
char str[] = "hello";
char *p = str;

printf("%c %c %d\n", *p, *(p+2), p[4]);
```

h l 111

---

## SECTION 3: Spot the Bug (15 points)

### Q9 (5 points)
What's wrong with this function?
```c
void swap(int *a, int *b)
{
    int *temp = a;
    a = b;
    b = temp;
}
```

this modifies what the local pointers point to but when the function ends nothing happened as far as the caller is concerned.

### Q10 (5 points)
What's the bug?
```c
int *find_max(int arr[], int n)
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];
    return &max;
}
```

your return a pointer to a local variable that gets popped from the stack when the functino ends...therefore a dangling pointer.

### Q11 (5 points)
What's wrong here?
```c
void process_matrix(int a[][], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            a[i][j] *= 2;
}
```

a mulitdimensional array needs the amount of cols so the compiler nows how to handle it.

void process_matrix(int a[][COLS], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            a[i][j] *= 2;
}

---


## BONUS: Quick Fixes (5 points)

### B1 (5 points)
Fix this function with minimal changes:
```c
char *create_string(void)
{
    char str[100] = "hello";
    return str;
}
```
char *create_string(void)
{
    char *str = "hello";
    return str;
}

so it exists in the data segment rather than on the stack.
---

## ANSWER KEY

Submit your answers when ready!

**Scoring:**
- 45-50 (90%+): Excellent - concepts solid! 🌟
- 40-44 (80-89%): Good - minor review needed 💪
- 35-39 (70-79%): Fair - review weak areas 👍
- Below 35: More practice needed 📚

---

**Take your time. Show your reasoning. Good luck!** 🚀
