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
3
3
3
3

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
1
2
9
6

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

3 10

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

14
34
1
0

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

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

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

#include <stdio.h>

int main(void)
{
    int a[5] = {1, 2, 3, 4, 5};
    int *p = a;
    int sum = 0;
    int *end = p + 5;

    while (p < end)
        sum += *p++;

    printf("%d\n", sum);
    return 0;
}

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

#include <stdio.h>

void fill_array(int *a, int n, int val)
{
    for (int *end = a + n; a < end; a++)
        *a = val;
}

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

#include <stdio.h>

int main(void)
{
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int *p = a[0];

    for (; p < a[0] + 9; p++)
        printf("%d ", *p);
    printf("\n");
    return 0;
}

---

## Section 3: Explain the Concept

**Q9.** What is the difference between these two declarations?
```c
int *p[5];
int (*p)[5];
```
Give a use case for each.
int *p[5] is an array of 5 pointers. Used anywhere where you need mulitple pointers
to ints stored together. Like an array of pointers to different length string literals.

int (*p)[5]; is a pointer to an array of 5 ints. Used to access the first element
of the array or used with pointer arithmatic to step through rows of a mulitdimensional
array..

---

**Q10.** Explain what `const` means in each of these declarations and what operations are legal/illegal for each:
```c
const int *p;
int * const p;
const int * const p;
```

const int *p; protects the value that p points to. its illegal to change the value where p
points to. *p = x (illegal) but you can view what p points to *p and modify 
where p points to p++

int * const p; prevents changing the value of p. you can vhange the value of what p
 points to (*p = x) but you cant change where p points p++ or reassign p

const int * const p; joins the two above
---

**Q11.** A 2D array `int a[3][4]` is laid out in memory. Explain row-major order and what the following all evaluate to, and why they are or aren't the same type:
```c
a
*a
a[0]
&a[0][0]
a[0][0]
```

Row major order means that arrays store the values of rows left to right with there
respective col values bbefore advancing to the next row.

a (type: int (*p)[0]) (pointer to an array)
*a = a[0] = &a[0][0] (type: int *p) (pointer to an int)
a[0][0] (type: int)
---

**Q12.** Explain why this function signature is illegal and how to fix it:
```c
void print_row(int a[][], int row, int cols);
```

its illegal because compiler needs the amount of cols in a multi-dimensional
array.

void print_row(int a[][COLS], int row);

---

## Section 4: Write the Code

**Q13.** Write a function using only pointer arithmetic (no subscripting) that copies one array to another:
```c
void array_copy(const int *src, int *dst, int n);
```

void array_copy(const int *src, int *dst, int n)
{
    int *end = src + n;
    while (src < end) *dst++ = *src++;
}

---

**Q14.** Write a function that takes a 2D array of dimensions `rows` x `COLS` (where `COLS` is a macro defined as 5) and returns a pointer to the row with the largest sum:
```c
#define COLS 5
int (*find_largest_row(int a[][COLS], int rows))[COLS];
```
#include <limits.h>

#define COLS 5

int (*find_largest_row(int a[][COLS], int rows))[COLS]
{
    int (*end)[] = a + rows;
    int largest_sum = INT_MIN;
    int (*largest_row)[];

    while (a < end)
    {
        int sum = 0;
        int *p = a[0];
        for (int *end_col = p + COLS; p < end_col; p++) sum += *p;
        if (sum > largest_sum)
        {
            largest_sum = sum;
            largest_row = a;
        }
        a++;
    }

    return largest_row;
}

---

**Q15.** Write a function that takes an array of integers and returns a pointer to the first element that is negative. If no negative element exists return NULL:
```c
int *find_first_negative(const int *a, int n);
```

int *find_first_negative(const int *a, int n)
{
    int *end = a + n;

    while (a < end)
    {
        if (*a++ < 0) return a;
    }
    return NULL;
}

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

int count_occurrences(int *a, int n, int target)
{
    int count = 0;
    int *end = a + n;
    for (; a < end; a++)
        if (*a == target)
            count++;
    return count;
}

---

**Q17.** Write a function that takes a 2D array and fills it so it becomes an identity matrix (1s on the diagonal, 0s elsewhere). Use a single pointer to traverse the entire array as a flat block of memory:
```c
#define N 4
void make_identity(double a[N][N]);
```

#define N 4

void make_identity(double a[N][N])
{
    double *p = a[0];
    double *end = p + N * N;
    for (; p < end; p++)
    {
        if ((a[0] - p) % 5 == 0) *p = 1.0;
        else *p = 0.0;
    }
}

---

**Q18.** Write a program that:
- Declares an array of 10 integers
- Reads values from the user
- Uses a function `void remove_duplicates(int *a, int *n)` that modifies the array in place to remove duplicate values, updating `n` to reflect the new size
- Prints the result

#include <stdio.h>

void remove_duplicates(int *a, int *n)
{
    int *p = a;

    while (p < a + *n)
    {
        for (int i = p - a + 1; i < *n;)
    {
            if (*p == a[i])
            {
                (*n)--;
                for (int j = i; j < *n; j++)
                    a[j] = a[j + 1];
            } 
            else i++;
        }
        p++;
    }
}

int main(void)
{
    int n = 10;
    int arr[n];

    printf("Enter 10 integers: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    remove_duplicates(arr, &n);

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");

    return 0;
}

---

**Q19.** Write a function with this signature that searches a 2D array row by row and returns a pointer to the first element greater than `key`. Return NULL if not found:
```c
int *find_greater(int a[][5], int rows, int key);
```

int *find_greater(int a[][5], int rows, int key)
{
    int *p = a[0];
    int *end = p + rows * 5;
    
    while (p < end)
    {
        if (*p > key) return p;
        p++;
    }
    return NULL;
}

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

int *binary_search(int *a, int n, int key)
{
    int *low = a;
    int *high = &a[n - 1];
    while (low <= high)
    {
        int *mid = low + (high - low) / 2;
        if (*mid == key) return mid;
        else if (*mid < key) low = mid + 1;
        else high = mid - 1;
    }
    return NULL;
}

---

*Submit your answers when ready for grading.*
