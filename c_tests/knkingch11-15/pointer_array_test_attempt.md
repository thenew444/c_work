# C Pointer & Array Comprehension Test 🎯

**Instructions:** Work through each question carefully. Write your answers down, then check against the answer key at the bottom!

---

## 📝 PART 1: Declaration Interpretation

For each declaration, identify:
- What is it? (array of X, pointer to Y, etc.)
- How much memory does it occupy?

### Question 1
```c
int arr[5];
```
**Answer:**
- Type: array of 5 integers
- Memory: 20 bytes       

---

### Question 2
```c
int *ptr;
```
**Answer:**
- Type: pointer to an integer
- Memory: one word (8 bytes)

---

### Question 3
```c
int *arr[5];
```
**Answer:**
- Type: array of pointers to integers
- Memory: 40 bytes       

---

### Question 4
```c
int (*ptr)[5];
```
**Answer:**
- Type: array of 5 pointers to arrays
- Memory: 40 bytes        

---

### Question 5
```c
int **ptr;
```
**Answer:**
- Type: pointer to a pointer
- Memory: 8 bytes

---

### Question 6
```c
int arr[3][4];
```
**Answer:**
- Type: 2D array of integers
- Memory: 3*4*4 = 48bytes

---

## 📝 PART 2: 1D Array Expressions

**Given:**
```c
int arr[5] = {10, 20, 30, 40, 50};
```

### Question 7
```c
arr
```
**Answer:**
- Type: array variable (pointer)
- Value: address of first element in array

---

### Question 8
```c
*arr
```
**Answer:**
- Type:  int
- Value: 10

---

### Question 9
```c
arr[2]
```
**Answer:**
- Type: int
- Value: 30

---

### Question 10
```c
*(arr + 3)
```
**Answer:**
- Type: int
- Value: 40

---

### Question 11
```c
&arr[0]
```
**Answer:**
- Type: pointer to int
- Value: address of 1st element

---

### Question 12
```c
arr + 2
```
**Answer:**
- Type: pointer to int
- Value: address of 3rd element

---

## 📝 PART 3: 2D Array Access

**Given:**
```c
int matrix[3][4] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12}
};
```

### Question 13
```c
matrix[1][2]
```
**Answer:** _______________
type: int
value: 7

---

### Question 14
```c
*matrix[1]
```
**Answer:** _______________
t: int
v: 5
---

### Question 15
```c
**matrix
```
**Answer:** _______________

t: pointer to arrays
v: address of first element of first array

---

### Question 16
```c
*(*(matrix + 1) + 2)
```
**Answer:** _______________
t: int
v: 7

---

### Question 17
```c
(*matrix)[2]
```
**Answer:** _______________
t: int
v: 3
---

### Question 18
```c
(*(matrix + 2))[3]
```
**Answer:** _______________
t: int
v: 12
---

## 📝 PART 4: Array of Pointers

**Given:**
```c
int a = 100, b = 200, c = 300;
int *ptrs[3] = {&a, &b, &c};

```

### Question 19
```c
*ptrs[0]
```
**Answer:** _______________
t: int
v: 100

---

### Question 20
```c
ptrs[1]
t: pointer to int
v: address of the int that is pointer sat
```
**Answer:**
- Type: _______________
- Value: _______________

---

### Question 21
```c
**ptrs
```
**Answer:** _______________
t: int
v: 100
---

### Question 22
```c
*(ptrs[2])
```
**Answer:** _______________
t: int
v: 300

---

## 📝 PART 5: Function Parameters

**What type does the parameter actually become after array-to-pointer decay?**

### Question 23
```c
void func(int arr[10]);
```
**Answer:** arr is actually type: pointer to int

---

### Question 24
```c
void func(int arr[][5]);
```
**Answer:** arr is actually type: pointer to array of 5 ints

---

### Question 25
```c
void func(int *arr[5]);
```
**Answer:** arr is actually type: pointer to array of pointers
---

## 📝 PART 6: Pointer Arithmetic

**Given:**
```c
int arr[5] = {10, 20, 30, 40, 50};
int *ptr = arr;
```

### Question 26
```c
ptr + 2
```
**Answer:** Points to element: 2

---

### Question 27
```c
*(ptr + 3)
```
**Answer:** Value is: 40

---

### Question 28
```c
int matrix[2][3] = {{1,2,3}, {4,5,6}};
int (*p)[3] = matrix;
p + 1;
```
**Answer:** Points to: the second array

---

## 📝 PART 7: Tricky Cases

### Question 29
```c
int arr[5] = {1, 2, 3, 4, 5};
int *ptr = &arr[2];
*(ptr - 1)
```
**Answer:** 2

---

### Question 30
```c
int matrix[2][3] = {{10, 20, 30}, {40, 50, 60}};
*(matrix[1] + 1)
```
**Answer:** 50

---

## 🎯 BONUS CHALLENGE

**Which of these are valid? Mark each as VALID or INVALID (compile error)**

```c
int arr[5];
int *p;
```

### A
```c
arr = arr + 1;
```
**Answer:** INVALID

---

### B
```c
int *p = arr;
```
**Answer:** VALID

---

### C
```c
sizeof(arr);
```
**Answer:** VALID

---

### D
```c
&arr;
```
**Answer:** VALID

---

### E
```c
arr++;
```
**Answer:** INVALID

---

### F
```c
p = arr; 
p++;
```
**Answer:** VALID

---
---
---

# ANSWER KEY 🔑

## PART 1: Declaration Interpretation

### Question 1: `int arr[5];`
- **Type:** Array of 5 ints
- **Memory:** 20 bytes (assuming 4-byte ints)

### Question 2: `int *ptr;`
- **Type:** Pointer to int
- **Memory:** 8 bytes (on 64-bit system)

### Question 3: `int *arr[5];`
- **Type:** Array of 5 pointers to int
- **Memory:** 40 bytes (5 pointers × 8 bytes each)

### Question 4: `int (*ptr)[5];`
- **Type:** Pointer to array of 5 ints
- **Memory:** 8 bytes (it's just a pointer)

### Question 5: `int **ptr;`
- **Type:** Pointer to pointer to int
- **Memory:** 8 bytes (it's just a pointer)

### Question 6: `int arr[3][4];`
- **Type:** 2D array (3 rows, 4 columns)
- **Memory:** 48 bytes (3 × 4 × 4 bytes)

---

## PART 2: 1D Array Expressions

**Given:** `int arr[5] = {10, 20, 30, 40, 50};`

### Question 7: `arr`
- **Type:** `int*` (decays to pointer to first element)
- **Value:** Address of `arr[0]`

### Question 8: `*arr`
- **Type:** `int`
- **Value:** `10`

### Question 9: `arr[2]`
- **Type:** `int`
- **Value:** `30`

### Question 10: `*(arr + 3)`
- **Type:** `int`
- **Value:** `40` (same as `arr[3]`)

### Question 11: `&arr[0]`
- **Type:** `int*`
- **Value:** Address of first element (same as `arr`)

### Question 12: `arr + 2`
- **Type:** `int*`
- **Value:** Address of `arr[2]` (address of element with value 30)

---

## PART 3: 2D Array Access

**Given:** 
```c
int matrix[3][4] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12}
};
```

### Question 13: `matrix[1][2]`
**Answer:** `7`

### Question 14: `*matrix[1]`
**Answer:** `5` (first element of row 1)

### Question 15: `**matrix`
**Answer:** `1` (same as `matrix[0][0]`)

### Question 16: `*(*(matrix + 1) + 2)`
**Answer:** `7` (same as `matrix[1][2]`)

### Question 17: `(*matrix)[2]`
**Answer:** `3` (same as `matrix[0][2]`)

### Question 18: `(*(matrix + 2))[3]`
**Answer:** `12` (same as `matrix[2][3]`)

---

## PART 4: Array of Pointers

**Given:** 
```c
int a = 100, b = 200, c = 300;
int *ptrs[3] = {&a, &b, &c};
```

### Question 19: `*ptrs[0]`
**Answer:** `100`

### Question 20: `ptrs[1]`
- **Type:** `int*`
- **Value:** Address of `b`

### Question 21: `**ptrs`
**Answer:** `100` (same as `*ptrs[0]`)

### Question 22: `*(ptrs[2])`
**Answer:** `300`

---

## PART 5: Function Parameters

### Question 23: `void func(int arr[10]);`
**Answer:** `int*` (decays to pointer to int, the `10` is ignored)

### Question 24: `void func(int arr[][5]);`
**Answer:** `int (*)[5]` (pointer to array of 5 ints)

### Question 25: `void func(int *arr[5]);`
**Answer:** `int**` (decays to pointer to pointer to int)

---

## PART 6: Pointer Arithmetic

**Given:** 
```c
int arr[5] = {10, 20, 30, 40, 50};
int *ptr = arr;
```

### Question 26: `ptr + 2`
**Answer:** Points to element `arr[2]` (the element with value 30)

### Question 27: `*(ptr + 3)`
**Answer:** `40`

### Question 28:
```c
int matrix[2][3] = {{1,2,3}, {4,5,6}};
int (*p)[3] = matrix;
p + 1;
```
**Answer:** Points to `matrix[1]` (the second row: `{4, 5, 6}`)

---

## PART 7: Tricky Cases

### Question 29:
```c
int arr[5] = {1, 2, 3, 4, 5};
int *ptr = &arr[2];  // ptr points to 3
*(ptr - 1)
```
**Answer:** `2` (element before `arr[2]`)

### Question 30:
```c
int matrix[2][3] = {{10, 20, 30}, {40, 50, 60}};
*(matrix[1] + 1)
```
**Answer:** `50` (same as `matrix[1][1]`)

---

## BONUS CHALLENGE

### A: `arr = arr + 1;`
**Answer:** **INVALID** - Cannot assign to array name (not an lvalue)

### B: `int *p = arr;`
**Answer:** **VALID** - Array decays to pointer

### C: `sizeof(arr);`
**Answer:** **VALID** - Returns total size of array (20 bytes)

### D: `&arr;`
**Answer:** **VALID** - Address of entire array (type: `int (*)[5]`)

### E: `arr++;`
**Answer:** **INVALID** - Cannot modify array name

### F: `p = arr; p++;`
**Answer:** **VALID** - Pointer can be assigned and incremented

---

## 🏆 Grading Scale

- **28-30 correct:** Master Level! 🔥
- **24-27 correct:** Expert! 💪
- **20-23 correct:** Proficient! ✅
- **15-19 correct:** Good understanding! 👍
- **10-14 correct:** Keep practicing! 📚
- **Below 10:** Review the concepts and try again! 🎯

---

**How did you do?** Share your score! 🎉
