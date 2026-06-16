# C Programming Final Exam — Chapters 1–20 (Version 3 — Maximum Difficulty)

---

**Q1.** What is the output of the following and explain every step:
```c
int i = 1;
printf("%d %d %d\n", i++, i++, i++);
```

---

**Q2.** What is wrong with the following and what specifically causes undefined behavior?
```c
int a = 5;
a = a++ + ++a;
printf("%d\n", a);
```

---

**Q3.** What is the output of the following? Explain the pointer arithmetic precisely.
```c
int a[3][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};
int *p = &a[0][0];
printf("%d\n", *(p + 6));
printf("%d\n", *(*( a + 1) + 2));
```

---

**Q4.** What does the following function do and what is its return value when called with `f(0)`?
```c
int f(int n) {
    return n == 0 ? 1 : n * f(n - 1);
}
```
What happens when called with `f(-1)`?

---

**Q5.** What is the output of the following? Explain why.
```c
unsigned int x = 1;
int y = -1;
if (x > y)
    printf("x is greater\n");
else
    printf("y is greater\n");
```

---

**Q6.** Write a function that takes a doubly linked list and reverses it in place. Show the node struct as well.

---

**Q7.** What is the output of the following and why?
```c
int x = 10;
int y = (x > 5, x + 1);
printf("%d\n", y);
```

---

**Q8.** What is wrong with the following? Be specific about what type of error it is and when it manifests.
```c
char *concat(char *s1, char *s2) {
    char result[strlen(s1) + strlen(s2) + 1];
    strcpy(result, s1);
    strcat(result, s2);
    return result;
}
```

---

**Q9.** What is the output of the following?
```c
int x = 0;
printf("%d\n", x++ || ++x);
printf("%d\n", x);
```

---

**Q10.** Explain the difference between these four declarations:
```c
const int *p;
int * const p;
const int * const p;
int const *p;
```

---

**Q11.** What is the output of the following and why?
```c
int a = 5, b = 10;
int *p = &a;
int *q = &b;
printf("%d\n", p < q);
```

---

**Q12.** Write a generic `map` function in C that applies a function pointer to every element of a `void *` array. Include the function signature and an example call.

---

**Q13.** What is the output of the following?
```c
typedef struct node {
    int val;
    struct node *next;
} Node;

Node a = {1, NULL};
Node b = {2, &a};
Node *p = &b;
while (p) {
    printf("%d ", p->val);
    p = p->next;
}
```

---

**Q14.** What is the difference between these two struct definitions and which is preferred?
```c
// Version A
typedef struct { int x; int y; } Point;

// Version B
typedef struct Point { int x; int y; } Point;
```
When does the difference matter?

---

**Q15.** What is the output of the following? Trace through it carefully.
```c
int i = 0;
int a[] = {10, 20, 30, 40, 50};
printf("%d\n", a[i++]);
printf("%d\n", a[i]);
printf("%d\n", i++[a]);
printf("%d\n", a[i]);
```

---

**Q16.** Implement a stack using two queues. Describe the algorithm and write the `push` and `pop` operations.

---

**Q17.** What is the output of the following?
```c
#define A 1 + 2
#define B 3 * A
printf("%d\n", B);
```

---

**Q18.** What does the following function do? Is it correct?
```c
int *find(int *arr, int n, int val) {
    for (int i = 0; i < n; i++)
        if (arr[i] == val)
            return arr + i;
    return NULL;
}
```

---

**Q19.** What is the output of the following?
```c
int x = 0xFF;
int y = x ^ (~x);
printf("%d\n", y);
printf("%x\n", (unsigned int)y);
```

---

**Q20.** Explain what happens to memory when you call `realloc` and it cannot find enough contiguous space to expand in place.

---

**Q21.** What is the output of the following and why?
```c
char s[] = {'h','e','l','l','o'};
printf("%s\n", s);
```

---

**Q22.** Write a function that implements binary search on a sorted array using pointer arithmetic only — no subscript operator allowed.

---

**Q23.** What is the output of the following?
```c
int f(int x) { return x * 2; }
int g(int x) { return x + 1; }
int apply(int (*fn)(int), int x) { return fn(x); }
printf("%d\n", apply(f, apply(g, 3)));
```

---

**Q24.** What is wrong with the following linked list delete function?
```c
void delete_head(struct node **list) {
    free(*list);
    *list = (*list)->next;
}
```

---

**Q25.** What is the output of the following?
```c
int x = 5;
switch(x) {
    case 1: case 2: case 3: printf("low ");
    case 4: case 5: case 6: printf("mid ");
    case 7: case 8: case 9: printf("high ");
}
```

---

**Q26.** What is the difference between these two ways of creating a string and which is modifiable?
```c
char a[] = "hello";
char *b = "hello";
```
What does `sizeof(a)` vs `sizeof(b)` return?

---

**Q27.** Write a function that takes an unsigned int and returns it with the bytes in reversed order (byte swap for a 32-bit value) using only bitwise operators.

---

**Q28.** What is the output of the following?
```c
int f(int n, int *count) {
    (*count)++;
    if (n <= 1) return 1;
    return f(n-1, count) + f(n-2, count);
}
int count = 0;
printf("%d calls for fib(5) = %d\n", (f(5, &count), count), f(5, &count));
```
What is wrong with this code?

---

**Q29.** What is the output of the following?
```c
unsigned char x = 0b10110110;
printf("%d\n", x >> 2);
printf("%d\n", x << 2);
printf("%d\n", (x >> 2) | (x << 6));
```

---

**Q30.** What is the difference between `int (*f[5])(void)` and `int *f[5](void)`? Which is legal?

---

**Q31.** Implement a circular buffer (ring buffer) with `push` and `pop` operations using a fixed array. Handle the full and empty cases.

---

**Q32.** What is the output of the following?
```c
int a = 3, b = 4, c = 5;
int result = a < b ? b < c ? c : b : a;
printf("%d\n", result);
```

---

**Q33.** What is wrong with the following and what is the correct fix?
```c
void f(int n) {
    static int arr[n];
}
```

---

**Q34.** What does the following print and why is it dangerous?
```c
int arr[5] = {1,2,3,4,5};
int *p = arr;
p += 10;
printf("%d\n", *p);
```

---

**Q35.** Write a macro `FOREACH(item, array, size)` that iterates over an array. Show an example usage.

---

**Q36.** What is the output of the following?
```c
int x = 0;
int y = 0;
int z = (x = 1) && (y = 2);
printf("%d %d %d\n", x, y, z);
```

---

**Q37.** What is the difference between `int f(void)` and `int f()` in C? Does it matter?

---

**Q38.** What is the output of the following?
```c
char *p = "abcde";
printf("%d\n", *(p + 2) - *(p));
printf("%c\n", *(p + 4));
```

---

**Q39.** Write a function that checks if a singly linked list is sorted in ascending order.

---

**Q40.** What is the output of the following?
```c
int x = 0xDEAD;
printf("%d\n", (x >> 8) & 0xFF);
printf("%d\n", x & 0xFF);
```

---

**Q41.** What is wrong with the following and how many bugs can you find?
```c
int *arr = malloc(10);
for (int i = 0; i <= 10; i++)
    arr[i] = i;
free(arr);
free(arr);
```

---

**Q42.** What is the output of the following?
```c
int i = 5;
int j = i > 3;
int k = i < 3;
printf("%d %d %d\n", j, k, j + k);
```

---

**Q43.** Explain what happens step by step when you declare `static int x = 5` inside a function that is called 100 times.

---

**Q44.** What is the output of the following?
```c
int a = 0b1010;
int b = 0b1100;
printf("%d\n", a & b);
printf("%d\n", a | b);
printf("%d\n", a ^ b);
printf("%d\n", ~a & 0xFF);
```

---

**Q45.** What is type aliasing and why is it relevant to union usage in C?

---

**Q46.** Write a function that takes a sorted array and inserts a value into it maintaining sorted order, using `memmove` or manual shifting.

---

**Q47.** What is the output of the following?
```c
int x = 10;
int y = 3;
printf("%d\n", x / y);
printf("%d\n", x % y);
printf("%d\n", -x / y);
printf("%d\n", -x % y);
```

---

**Q48.** What does the following macro do and what is a subtle bug in it?
```c
#define SWAP(T, a, b) do { T tmp = a; a = b; b = tmp; } while(0)
```

---

**Q49.** What is the output of the following?
```c
int f(int x) {
    static int count = 0;
    count++;
    return x + count;
}
printf("%d %d %d\n", f(0), f(0), f(0));
```
What is wrong with this code?

---

**Q50.** Write a function that finds the intersection of two sorted linked lists (nodes whose values appear in both lists).

---

**Q51.** What is the output of the following?
```c
unsigned int x = 0;
x--;
printf("%u\n", x);
printf("%u\n", x + 1);
```

---

**Q52.** What is the difference between `strchr` and `strrchr`? Write an example using each.

---

**Q53.** What is the output of the following and why?
```c
int a[5] = {0};
int *p = a;
int *q = a + 5;
printf("%d\n", (int)(q - p));
printf("%d\n", (int)(p - q));
```

---

**Q54.** Implement a function that takes a string containing only '(' and ')' characters and returns 1 if they are balanced, 0 otherwise. Use a counter rather than a stack.

---

**Q55.** What is the output of the following?
```c
int x = 15;
while (x &= x - 1)
    printf("%d ", x);
```

---

**Q56.** What is the difference between `memcpy` and `memmove`? When must you use `memmove`?

---

**Q57.** What is the output of the following?
```c
int x = 5;
int y = 10;
x ^= y ^= x ^= y;
printf("%d %d\n", x, y);
```
Is this defined behavior?

---

**Q58.** Write a function `int pack(int a, int b, int c, int d)` that packs four 8-bit values into a single 32-bit integer.

---

**Q59.** What is the output of the following?
```c
char *words[] = {"one", "two", "three", NULL};
char **p = words;
while (*p)
    printf("%s ", *p++);
```

---

**Q60.** What is a self-referential struct? Write one and explain why `struct node *next` works but `struct node next` does not.

---

**Q61.** What is the output of the following?
```c
int f(int x) { return x > 0 ? x + f(x-1) : 0; }
printf("%d\n", f(5));
```

---

**Q62.** What does `int (*(*f)(int))[5]` declare? Use the right-left rule.

---

**Q63.** What is wrong with the following comparison and what is the fix?
```c
char *s = "hello";
if (s == "hello")
    printf("match\n");
```

---

**Q64.** Write a function that takes a 2D array of ints and returns the sum of the diagonal elements.

---

**Q65.** What is the output of the following?
```c
int x = 5;
int *p = &x;
(*p)++;
printf("%d\n", x);
p++;
printf("%d\n", *p);
```
What is dangerous about this code?

---

**Q66.** What is the difference between `INT_MAX + 1` and `UINT_MAX + 1`? What does each produce?

---

**Q67.** Write a function that takes a null-terminated array of strings and sorts them in place using `qsort`.

---

**Q68.** What is the output of the following?
```c
int a = 0, b = 0;
int c = a++ || b++;
printf("%d %d %d\n", a, b, c);
```

---

**Q69.** What is the difference between a complete type and an incomplete type in C? Give an example of each.

---

**Q70.** What does the following print and is the behavior defined?
```c
int arr[3] = {1, 2, 3};
int *p = arr - 1;
printf("%d\n", *(p + 1));
```

---

**Q71.** Write a function that takes a linked list and removes all duplicate values, keeping only the first occurrence.

---

**Q72.** What is the output of the following?
```c
typedef enum { SUN=0, MON, TUE, WED, THU, FRI, SAT } Day;
Day d = WED;
printf("%d\n", d);
printf("%d\n", d + FRI);
```

---

**Q73.** What is a translation unit and how does separate compilation work at a high level?

---

**Q74.** What is the output of the following?
```c
int x = 10;
int y = x-- - --x;
printf("%d %d\n", x, y);
```
Is this defined behavior?

---

**Q75.** Write a function that takes a `char *` and an `int n` and returns a new dynamically allocated string that is the first `n` characters of the input.

---

**Q76.** What is the output of the following?
```c
int x = 0xF0F0;
printf("%d\n", x & 0xFF00);
printf("%d\n", (x & 0xFF00) >> 8);
```

---

**Q77.** What is the difference between `scanf("%[^\n]", s)` and `fgets(s, n, stdin)`?

---

**Q78.** Write a function that computes `2^n` using only bitwise left shift.

---

**Q79.** What is the output of the following?
```c
int a = 1;
int b = 2;
int c = 3;
printf("%d\n", a < b < c);
printf("%d\n", a < b && b < c);
```

---

**Q80.** What is a memory-mapped struct and how do you use one with a union to interpret raw bytes as a structured type?

---

**Q81.** What is the output of the following?
```c
int *p = NULL;
int *q = NULL;
printf("%d\n", p == q);
printf("%d\n", p < q);
```

---

**Q82.** What is wrong with the following function and what specifically causes the bug?
```c
int **create_matrix(int rows, int cols) {
    int **m = malloc(rows * sizeof(int *));
    for (int i = 0; i < rows; i++)
        m[i] = malloc(cols * sizeof(int));
    return m;
}
```
How would you properly free this matrix?

---

**Q83.** What is the output of the following?
```c
unsigned int x = 1;
for (int i = 0; i < 4; i++)
    x = (x << 1) | (x >> 31);
printf("%u\n", x);
```

---

**Q84.** Write a function that implements `strdup` without using any standard library string functions except `strlen` and `malloc`.

---

**Q85.** What is the output of the following?
```c
int x = 5;
int y = 3;
printf("%d\n", x & ~(y - 1));
```

---

**Q86.** What is the difference between `int (*f)(int, int)` and `int *f(int, int)`?

---

**Q87.** Write a function that takes an unsigned int and counts the number of 0 bits in it.

---

**Q88.** What is the output of the following?
```c
char s[10] = "hello";
memset(s + 2, 'X', 3);
printf("%s\n", s);
```

---

**Q89.** What is wrong with the following linked list code?
```c
struct node *new_node = malloc(sizeof(struct node));
new_node->val = 5;
new_node->next = head;
head = &new_node;
```

---

**Q90.** What is the output of the following?
```c
int x = 127;
x++;
printf("%d\n", (signed char)x);
```

---

**Q91.** Implement a function that takes a stack (using your ADT) and reverses it in place using only stack operations — no arrays or additional data structures except another stack.

---

**Q92.** What is the output of the following?
```c
int a = 5;
int b = 10;
a = a + b;
b = a - b;
a = a - b;
printf("%d %d\n", a, b);
```

---

**Q93.** What is the difference between `int f(int a[10])` and `int f(int *a)` as function parameters?

---

**Q94.** What is the output of the following?
```c
#define X 3
#define Y X + 1
#define Z Y * 2
printf("%d\n", Z);
```

---

**Q95.** Write a function that takes a sorted array and uses binary search to find the index of a target value, returning -1 if not found.

---

**Q96.** What is the output of the following?
```c
int x = 5;
int y = x > 3 ? x > 4 ? 1 : 2 : 3;
printf("%d\n", y);
```

---

**Q97.** What is a designated initializer for an array? Write an example that initializes only elements 0, 5, and 9 of a 10-element array.

---

**Q98.** What is the output of the following?
```c
int x = 0;
int y = 1;
int z = x-- || y--;
printf("%d %d %d\n", x, y, z);
```

---

**Q99.** What is wrong with this code and what kind of error is it?
```c
int x = 1000000 * 1000000;
printf("%d\n", x);
```

---

**Q100.** Write a function that takes a binary tree (using a struct with `left` and `right` pointers) and computes its height.

---

**Q101.** What is the output of the following?
```c
int arr[] = {1,2,3,4,5};
int n = sizeof(arr)/sizeof(arr[0]);
for (int i = 0; i < n/2; i++) {
    arr[i] ^= arr[n-1-i];
    arr[n-1-i] ^= arr[i];
    arr[i] ^= arr[n-1-i];
}
for (int i = 0; i < n; i++)
    printf("%d ", arr[i]);
```

---

**Q102.** What is the difference between `char *p = malloc(10)` and `char p[10]` in terms of what operations are valid on each?

---

**Q103.** What is the output of the following?
```c
int x = -5;
unsigned int y = x;
printf("%d\n", x < 0);
printf("%d\n", y < 0);
```

---

**Q104.** Write a function that concatenates two dynamically allocated strings into a new dynamically allocated string, freeing neither input.

---

**Q105.** What is the output of the following?
```c
int a = 0xFF;
int b = 0x0F;
printf("%d\n", a & b);
printf("%d\n", a ^ b);
printf("%d\n", ~a & 0xFF);
```

---

**Q106.** What is the difference between `int arr[5]` and `int (*arr)[5]`?

---

**Q107.** Write a function that checks if two strings are anagrams of each other.

---

**Q108.** What is the output of the following?
```c
int f(int *p) {
    return (*p)++ + *p;
}
int x = 5;
printf("%d %d\n", f(&x), x);
```
Is this defined behavior?

---

**Q109.** What is a hash collision and how is it typically resolved in a hash table?

---

**Q110.** What is the output of the following?
```c
int x = 20;
int y = x >> 2;
int z = x << 1;
printf("%d %d\n", y, z);
```

---

**Q111.** What is wrong with the following function that is supposed to free a linked list?
```c
void free_list(struct node *head) {
    while (head != NULL) {
        head = head->next;
        free(head);
    }
}
```

---

**Q112.** What is the output of the following?
```c
int x = 5;
int y = 0;
int z = x / y;
printf("%d\n", z);
```

---

**Q113.** Write a function that takes a `void *` array, its length, element size, and a comparison function, and implements selection sort.

---

**Q114.** What is the output of the following?
```c
struct { int a:3; int b:3; int c:2; } s = {3, -1, 1};
printf("%d %d %d\n", s.a, s.b, s.c);
```

---

**Q115.** What is the difference between `malloc(0)` returning NULL vs a unique pointer? What does the C standard say?

---

**Q116.** Write a function that takes an array of integers and returns a new dynamically allocated array containing only the even numbers.

---

**Q117.** What is the output of the following?
```c
int x = 7;
printf("%d\n", x & -x);
```
What does this expression compute?

---

**Q118.** What is the difference between `strpbrk` and `strcspn`? Give an example of each.

---

**Q119.** What is the output of the following?
```c
int *p = (int *)0x1000;
int *q = p + 3;
printf("%d\n", (int)(q - p));
printf("%d\n", (int)((char *)q - (char *)p));
```

---

**Q120.** Write a function that implements a simple hash table with open addressing (linear probing) for string keys and integer values.

---

**Q121.** What is the output of the following?
```c
int a = 1, b = 2, c = 3;
a = b = c = 0;
printf("%d %d %d\n", a, b, c);
```

---

**Q122.** What is the difference between `int * restrict p` and `int *p`? What does `restrict` promise?

---

**Q123.** Write a function that takes a stack and returns the minimum element without destroying the stack contents.

---

**Q124.** What is the output of the following?
```c
unsigned char x = 0b11001100;
printf("%d\n", x & 0xAA);
printf("%d\n", x | 0xAA);
printf("%d\n", x ^ 0xAA);
```

---

**Q125.** What is the difference between `longjmp`/`setjmp` and normal function returns? When would you use them?

---

**Q126.** What is the output of the following?
```c
int arr[5] = {1,2,3,4,5};
int (*p)[5] = &arr;
printf("%d\n", (*p)[2]);
printf("%d\n", **p);
```

---

**Q127.** Write a function that takes two queues and interleaves their elements into a third queue (first from q1, then from q2, alternating).

---

**Q128.** What is the output of the following?
```c
int x = -1;
printf("%u\n", (unsigned int)x);
printf("%d\n", (unsigned int)x >> 1);
```

---

**Q129.** What is wrong with the following?
```c
#define MIN(a, b) a < b ? a : b
int x = 10 * MIN(3, 5);
```
What does `x` equal and why?

---

**Q130.** Write a function that takes an integer array and uses bitwise operations to find the only element that appears an odd number of times (all others appear an even number of times).

---

**Q131.** What is the output of the following?
```c
int f(int n) {
    if (n == 0) return 0;
    return f(n/2) + n%2;
}
printf("%d\n", f(13));
```
What does this function compute?

---

**Q132.** What is the difference between `char buf[BUFSIZ]` and `char *buf = malloc(BUFSIZ)`? When would each be appropriate?

---

**Q133.** What is the output of the following?
```c
int x = 10;
int y = 3;
int z = x;
while (z >= y) z -= y;
printf("%d\n", z);
```
What is this computing without using `%`?

---

**Q134.** Write a function that takes a linked list and splits it into two lists — one containing nodes at even indices and one at odd indices.

---

**Q135.** What is the output of the following?
```c
int x = 0;
for (int i = 0; i < 8; i++)
    x = (x << 1) | 1;
printf("%d\n", x);
```

---

**Q136.** What is the difference between `int *p[]` and `int (*p)[]` as function parameters?

---

**Q137.** Write a function that takes a string and returns the number of words in it (words separated by whitespace).

---

**Q138.** What is the output of the following?
```c
int f(int x, int y) { return x > y ? x - y : y - x; }
printf("%d\n", f(f(3, 7), f(2, 5)));
```

---

**Q139.** What is wrong with using `==` to compare floating point numbers? How should you compare them instead?

---

**Q140.** What is the output of the following?
```c
struct point { int x; int y; };
struct point p = {3, 4};
struct point q = p;
q.x = 10;
printf("%d %d\n", p.x, q.x);
```

---

**Q141.** Write a function that implements merge sort on a singly linked list.

---

**Q142.** What is the output of the following?
```c
int x = 42;
int y = 0;
int z = x && (y = 1);
printf("%d %d %d\n", x, y, z);
```

---

**Q143.** What does `__attribute__((packed))` do in GCC? Why would you use it in embedded systems?

---

**Q144.** What is the output of the following?
```c
int a = 5;
int b = 3;
int c = a & b | a ^ b;
printf("%d\n", c);
```

---

**Q145.** Write a function that takes a string and removes all whitespace characters from it in place.

---

**Q146.** What is the output of the following?
```c
int x = 1;
int y = 2;
int z = 3;
printf("%d\n", x | y & z);
printf("%d\n", (x | y) & z);
```

---

**Q147.** What is the difference between `int arr[10]` declared globally vs locally? How are they initialized differently?

---

**Q148.** Write a function that takes two bit masks and returns a new mask that has bits set only where both inputs have bits set but clears bits where they differ.

---

**Q149.** What is the output of the following?
```c
int x = 5;
int y = 10;
printf("%d\n", !x);
printf("%d\n", !y);
printf("%d\n", !!x);
printf("%d\n", ~x & 0xFF);
```

---

**Q150.** What is a memory pool allocator and why would you use one instead of `malloc`/`free` in embedded systems?

---

**Q151.** What is the output of the following?
```c
char s[] = "hello";
char *p = s;
while (*p) {
    *p = *p - 32;
    p++;
}
printf("%s\n", s);
```

---

**Q152.** What is the difference between a shallow copy and a deep copy? Write functions demonstrating each for a struct containing a `char *` member.

---

**Q153.** What is the output of the following?
```c
int x = 100;
printf("%d\n", x / 10 * 10);
printf("%d\n", x / 7 * 7);
```

---

**Q154.** Write a function that takes an unsigned int and returns the number of bits needed to represent it (i.e., the position of the highest set bit + 1).

---

**Q155.** What is the output of the following?
```c
int a[5] = {0,1,2,3,4};
int sum = 0;
for (int *p = a; p < a + 5; p++)
    sum += *p;
printf("%d\n", sum);
```

---

**Q156.** What is the difference between `int f(int (*callback)(int))` and `int f(int callback(int))` as a parameter declaration?

---

**Q157.** Write a function that rotates an array left by k positions in place without using extra memory proportional to the array size.

---

**Q158.** What is the output of the following?
```c
unsigned int x = 0xDEADBEEF;
printf("%02X %02X %02X %02X\n",
    (x >> 24) & 0xFF,
    (x >> 16) & 0xFF,
    (x >> 8) & 0xFF,
    x & 0xFF);
```

---

**Q159.** What is the difference between `assert(ptr != NULL)` and `if (ptr == NULL) exit(1)`? When would you use each?

---

**Q160.** What is the output of the following?
```c
int x = 15;
int y = 9;
while (y != 0) {
    int t = y;
    y = x % y;
    x = t;
}
printf("%d\n", x);
```
What algorithm is this?

---

**Q161.** Write a function that implements `strchr` using only pointer arithmetic — no array subscripts.

---

**Q162.** What is the output of the following?
```c
int f(int n) {
    return n <= 0 ? 0 : n % 2 + f(n / 10);
}
printf("%d\n", f(12345));
```
What does this compute?

---

**Q163.** What is the difference between `int f(int n, ...)` and `int f(int n)` in C?

---

**Q164.** What is the output of the following?
```c
int x = 0;
int y = (x++, x++, x++);
printf("%d %d\n", x, y);
```

---

**Q165.** Write a function that takes a string and returns 1 if it represents a valid integer (possibly with a leading `-`), 0 otherwise.

---

**Q166.** What is the output of the following?
```c
int x = 5;
int y = 3;
int z = x * y - x / y + x % y;
printf("%d\n", z);
```

---

**Q167.** What is wrong with the following struct and why won't it compile?
```c
struct node {
    int val;
    struct node next;
};
```

---

**Q168.** Write a function that takes an array of integers and rearranges them so all even numbers come before odd numbers, maintaining relative order within each group.

---

**Q169.** What is the output of the following?
```c
int x = 3;
int y = (x += 2, x *= 3, x - 1);
printf("%d %d\n", x, y);
```

---

**Q170.** What is the difference between `int *arr[10]` and `int (*arr)[10]`? Describe what each stores.

---

**Q171.** Write a function that determines if two linked lists intersect (share a common node) and returns the intersecting node or NULL.

---

**Q172.** What is the output of the following?
```c
unsigned int x = 0xFF00FF00;
unsigned int mask = 0xF0F0F0F0;
printf("%08X\n", x & mask);
printf("%08X\n", x | mask);
printf("%08X\n", x ^ mask);
```

---

**Q173.** What is `errno` and how is it used for error handling in C?

---

**Q174.** What is the output of the following?
```c
int a = 10, b = 20;
if (a = b)
    printf("true: %d\n", a);
else
    printf("false\n");
```

---

**Q175.** Write a function that converts a decimal integer to its binary string representation without using any bitwise operators (use division and modulo only).

---

**Q176.** What is the output of the following?
```c
int x = 8;
printf("%d\n", x & (x - 1));
printf("%d\n", x | (x - 1));
printf("%d\n", x ^ (x - 1));
```
What does each expression compute for a power of 2?

---

**Q177.** What is the difference between `fopen`, `freopen`, and `fdopen`?

---

**Q178.** What is the output of the following?
```c
struct {
    unsigned int a : 1;
    unsigned int b : 1;
    unsigned int c : 1;
} flags = {1, 0, 1};
printf("%d\n", flags.a | flags.b << 1 | flags.c << 2);
```

---

**Q179.** Write a function that takes a null-terminated array of `char *` strings and returns a single dynamically allocated string that is all of them concatenated with spaces between them.

---

**Q180.** What is the output of the following?
```c
int x = 2;
int result = 1;
for (int i = 0; i < 8; i++)
    result *= x;
printf("%d\n", result);
printf("%d\n", 1 << 8);
```

---

**Q181.** What does `volatile` prevent the compiler from doing? Give a specific example where omitting it causes incorrect behavior.

---

**Q182.** What is the output of the following?
```c
int a = 5, b = 10;
int c = (a > b) - (a < b);
printf("%d\n", c);
```
What is this expression computing?

---

**Q183.** Write a function that takes two sorted arrays and merges them into a single sorted dynamically allocated array.

---

**Q184.** What is the output of the following?
```c
char *p = "hello";
char *q = "hello";
printf("%d\n", p == q);
printf("%d\n", strcmp(p, q) == 0);
```
Is the output guaranteed?

---

**Q185.** What is the difference between `int arr[3] = {1,2,3}` and `int arr[] = {1,2,3}`? Are they equivalent?

---

**Q186.** Write a function that uses only bitwise operations to multiply an unsigned integer by 10.

---

**Q187.** What is the output of the following?
```c
int x = 100;
int *p = &x;
printf("%p\n", (void *)p);
printf("%p\n", (void *)(p + 1));
```
What is the relationship between the two addresses?

---

**Q188.** What is the difference between a binary tree and a binary search tree? Write a function to check if a binary tree is a valid BST.

---

**Q189.** What is the output of the following?
```c
int x = 0;
int y = 1;
for (int i = 0; i < 8; i++) {
    x = (x + y) % 256;
    y = (x + y) % 256;
}
printf("%d %d\n", x, y);
```

---

**Q190.** Write a function that takes a string and encodes it using run-length encoding (e.g., "aaabbc" becomes "3a2b1c").

---

**Q191.** What is the output of the following?
```c
int x = 5;
int y = 3;
int z = x ^ y ^ x;
printf("%d\n", z);
```
What property of XOR does this demonstrate?

---

**Q192.** What is the difference between `INT_MAX`, `UINT_MAX`, and `SIZE_MAX`? What header defines them?

---

**Q193.** Write a function that finds the longest common prefix of an array of strings.

---

**Q194.** What is the output of the following?
```c
int a[3] = {1, 2, 3};
int b[3] = {1, 2, 3};
printf("%d\n", a == b);
printf("%d\n", memcmp(a, b, sizeof(a)) == 0);
```

---

**Q195.** What is wrong with the following function that attempts to implement `strcat`?
```c
char *my_strcat(char *dest, const char *src) {
    char *p = dest;
    while (*p) p++;
    while (*src) *p++ = *src++;
    return dest;
}
```

---

**Q196.** What is the output of the following?
```c
unsigned int x = 0b10101010;
unsigned int y = 0b01010101;
printf("%d\n", x + y);
printf("%d\n", x ^ y);
printf("%d\n", x & y);
```

---

**Q197.** Write a function that determines if a string is a valid C identifier (starts with letter or underscore, followed by letters, digits, or underscores).

---

**Q198.** What is the output of the following?
```c
int x = 3;
int y = x << 2 | x >> (32 - 2);
printf("%d\n", y);
```
What operation is being performed?

---

**Q199.** What does the C standard say about the order of evaluation of function arguments? What does this mean for the following call?
```c
int i = 0;
printf("%d %d %d\n", i++, i++, i++);
```

---

**Q200.** Write a complete implementation of a generic stack ADT that stores `void *` values, with `create`, `destroy`, `push`, `pop`, `peek`, and `is_empty` functions. Include both the header and implementation files.

---

*200 questions — Chapters 1–20 — Version 3 (Maximum Difficulty)*
