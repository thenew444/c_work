# C Programming — Chapters 11 & 12 Test
### K.N. King's *Modern C Programming*

Answer each question thoroughly. When done, submit your answers for grading.

---

## Section 1: Predict the Output

**Q1.** What does this print?
```c
#include <stdio.h>

int main(void)
{
    int a[] = {1, 2, 3, 4, 5};
    int *p = a + 1;
    int *q = a + 4;

    printf("%d\n", *p + 1);
    printf("%d\n", *(p + 1));
    printf("%d\n", q - p);
    printf("%d\n", *q - *p);
    return 0;
}
```

---

**Q2.** What does this print?
```c
#include <stdio.h>

int main(void)
{
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    printf("%d\n", **a);
    printf("%d\n", *a[1]);
    printf("%d\n", *(*(a + 2) + 2));
    printf("%d\n", *(*a + 5));
    return 0;
}
```

---

**Q3.** What does this print?
```c
#include <stdio.h>

void mystery(int *a, int *b)
{
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

int main(void)
{
    int x = 10, y = 3;
    mystery(&x, &y);
    printf("%d %d\n", x, y);
    return 0;
}
```

---

**Q4.** What does this print?
```c
#include <stdio.h>

int main(void)
{
    int a[] = {5, 15, 34, 54, 14, 2, 52, 72};
    int *p = &a[1];
    int *q = &a[5];

    printf("%d\n", *(p + 3));
    printf("%d\n", *(q - 3));
    printf("%d\n", p < q);
    printf("%d\n", *p < *q);
    return 0;
}
```

---

## Section 2: Spot the Bug

**Q5.** Find and fix all bugs.
```c
void swap(int *a, int *b)
{
    int *temp = a;
    a = b;
    b = temp;
}
```

---

**Q6.** Find and fix all bugs.
```c
#include <stdio.h>

int main(void)
{
    int a[5] = {1, 2, 3, 4, 5};
    int *p = a;
    int sum = 0;
    int *end = p + 5;

    while (p <= end)
        sum += *p++;

    printf("%d\n", sum);
    return 0;
}
```

---

**Q7.** Find and fix all bugs.
```c
#include <stdio.h>

void fill_array(int *a, int n, int val)
{
    for (int *end = a + n; a <= end; a++)
        *a = val;
}
```

---

**Q8.** Find and fix all bugs.
```c
#include <stdio.h>

int main(void)
{
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int *p = a;

    for (; p < a + 9; p++)
        printf("%d ", *p);
    printf("\n");
    return 0;
}
```

---

## Section 3: Explain the Concept

**Q9.** What is the difference between these two declarations?
```c
int *p[5];
int (*p)[5];
```
Give a use case for each.

---

**Q10.** Explain what `const` means in each of these declarations and what operations are legal/illegal for each:
```c
const int *p;
int * const p;
const int * const p;
```

---

**Q11.** A 2D array `int a[3][4]` is laid out in memory. Explain row-major order and what the following all evaluate to, and why they are or aren't the same type:
```c
a
*a
a[0]
&a[0][0]
a[0][0]
```

---

**Q12.** Explain why this function signature is illegal and how to fix it:
```c
void print_row(int a[][], int row, int cols);
```

---

## Section 4: Write the Code

**Q13.** Write a function using only pointer arithmetic (no subscripting) that copies one array to another:
```c
void array_copy(const int *src, int *dst, int n);
```

---

**Q14.** Write a function that takes a 2D array of dimensions `rows` x `COLS` (where `COLS` is a macro defined as 5) and returns a pointer to the row with the largest sum:
```c
#define COLS 5
int (*find_largest_row(int a[][COLS], int rows))[COLS];
```

---

**Q15.** Write a function that takes an array of integers and returns a pointer to the first element that is negative. If no negative element exists return NULL:
```c
int *find_first_negative(const int *a, int n);
```

---

**Q16.** Rewrite this function using pointer arithmetic, eliminating all array subscripting and index variables:
```c
int count_occurrences(int a[], int n, int target)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == target)
            count++;
    return count;
}
```

---

**Q17.** Write a function that takes a 2D array and fills it so it becomes an identity matrix (1s on the diagonal, 0s elsewhere). Use a single pointer to traverse the entire array as a flat block of memory:
```c
#define N 4
void make_identity(double a[N][N]);
```

---

**Q18.** Write a program that:
- Declares an array of 10 integers
- Reads values from the user
- Uses a function `void remove_duplicates(int *a, int *n)` that modifies the array in place to remove duplicate values, updating `n` to reflect the new size
- Prints the result

---

**Q19.** Write a function with this signature that searches a 2D array row by row and returns a pointer to the first element greater than `key`. Return NULL if not found:
```c
int *find_greater(int a[][5], int rows, int key);
```

---

**Q20.** This is the core of a binary search. Rewrite it using pointers instead of indices — `low`, `mid`, and `high` should all be pointers:
```c
int binary_search(int a[], int n, int key)
{
    int low = 0, high = n - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (a[mid] == key) return mid;
        else if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}
```
The pointer version should return a pointer to the found element, or NULL if not found.

---

*Submit your answers when ready for grading.*
