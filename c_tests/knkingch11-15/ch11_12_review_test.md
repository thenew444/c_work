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

### Q2 (4 points)
Given:
```c
int a[3][4];
```

What are the types of:
- `a`
- `a[0]`
- `a[0][0]`

### Q3 (4 points)
Explain why this is legal:
```c
int arr[10];
int *p = arr;
```

But this is illegal:
```c
int arr[10];
arr = p;
```

### Q4 (4 points)
What's the difference between:
```c
const int *p;
int * const p;
int const *p;
```

### Q5 (4 points)
True or False (explain briefly):

a) `sizeof(arr)` inside a function gives the array size  
b) Array indexing `a[i]` is equivalent to `*(a + i)`  
c) You can return a pointer to a local array from a function  
d) `char *p = "hello"` creates a modifiable string  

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

### Q7 (5 points)
What does this print?
```c
int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
int *p = &matrix[0][0];

printf("%d %d %d\n", p[0], p[3], p[5]);
```

### Q8 (5 points)
What does this print?
```c
char str[] = "hello";
char *p = str;

printf("%c %c %d\n", *p, *(p+2), p[4]);
```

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
