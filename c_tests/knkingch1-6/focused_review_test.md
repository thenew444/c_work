# C Programming - Focused Review Test
## Testing Your Knowledge Gaps - HARD MODE

**Time:** 45 minutes (recommended)  
**Focus Areas:** Signed/unsigned mixing, floating-point, scanf buffers, edge cases, complexity

---

## Section 1: Signed/Unsigned Integer Operations (25 points)

### Question 1.1 (5 points)
Predict the exact output of this program:

```c
#include <stdio.h>

int main(void) {
    unsigned int x = 10;
    int y = -20;
    
    if (x + y > 5)
        printf("A\n");
    else if (x + y < 5)
        printf("B\n");
    else
        printf("C\n");
    
    printf("%u\n", x + y);
    printf("%d\n", (int)(x + y));
    
    return 0;
}
```

**Your answer:**
```
Line 1 prints: _______
Line 2 prints: _______
Line 3 prints: _______
```

**Explain why each line prints what it does.**

---

### Question 1.2 (5 points)
This code has a critical bug. Identify it and explain what goes wrong:

```c
unsigned int count_down(unsigned int n) {
    unsigned int i;
    for (i = n; i >= 0; i--) {
        printf("%u ", i);
    }
    printf("\n");
    return i;
}

int main(void) {
    count_down(5);
    return 0;
}
```

a) What is the bug?  
b) Why does it happen?  
c) Fix the code.

---

### Question 1.3 (5 points)
Given these declarations:

```c
int a = 100;
unsigned int b = 50;
```

Which of these comparisons are SAFE (will always work as expected) and which are DANGEROUS? For dangerous ones, explain why and provide a counterexample:

a) `if (a > b)`  
b) `if (a - b > 0)`  
c) `if ((int)a > (int)b)`  
d) `if (a > (int)b)`

---

### Question 1.4 (5 points)
This function is supposed to return the absolute difference between two numbers. Find the bug(s):

```c
unsigned int abs_diff(int a, int b) {
    return a - b;
}
```

Test cases:
- `abs_diff(10, 5)` should return `5`
- `abs_diff(5, 10)` should return `5`

a) What does `abs_diff(5, 10)` actually return?  
b) Why?  
c) Fix the function.

---

### Question 1.5 (5 points)
Explain what happens in this code and why it's problematic:

```c
void process_array(int arr[], int size) {
    for (unsigned int i = 0; i < size - 1; i++) {
        printf("%d ", arr[i]);
    }
}

int main(void) {
    int data[] = {1, 2, 3};
    process_array(data, 0);  // Empty array
    return 0;
}
```

a) What happens when `size` is 0?  
b) What is `size - 1` when size is 0?  
c) What does the loop do?  
d) How would you fix this?

---

## Section 2: Floating-Point Precision (20 points)

### Question 2.1 (5 points)
Predict whether each comparison will print "TRUE" or "FALSE":

```c
// Comparison 1
float a = 0.1f;
float b = 0.2f;
float c = 0.3f;
if (a + b == c)
    printf("Comparison 1: TRUE\n");
else
    printf("Comparison 1: FALSE\n");

// Comparison 2
double x = 0.1;
double y = 0.2;
double z = 0.3;
if (x + y == z)
    printf("Comparison 2: TRUE\n");
else
    printf("Comparison 2: FALSE\n");

// Comparison 3
if (0.1 + 0.2 == 0.3)
    printf("Comparison 3: TRUE\n");
else
    printf("Comparison 3: FALSE\n");
```

**Your predictions:**
- Comparison 1: _______
- Comparison 2: _______
- Comparison 3: _______

**Explain why for each one.**

---

### Question 2.2 (5 points)
A programmer writes this function to check if a value is "close enough" to zero:

```c
int is_zero(double value) {
    return value == 0.0;
}
```

a) What's wrong with this approach?  
b) Provide a better implementation using an epsilon value.  
c) What epsilon value would you choose and why?

---

### Question 2.3 (5 points)
This code is meant to calculate compound interest. Identify the precision issue:

```c
float principal = 1000.0f;
float rate = 0.05f;  // 5% annual interest
int years = 30;

for (int i = 0; i < years; i++) {
    principal = principal * (1.0f + rate);
}

printf("Final amount: $%.2f\n", principal);
```

a) What precision problem exists?  
b) What type should be used instead of `float`?  
c) For financial calculations, what's an even better approach than floating-point?

---

### Question 2.4 (5 points)
Explain why this loop might not terminate when expected:

```c
for (float x = 0.0f; x != 1.0f; x += 0.1f) {
    printf("%.10f\n", x);
}
```

a) Will this loop always terminate?  
b) If not, why not?  
c) How should this be rewritten?

---

## Section 3: Input Buffers and scanf (20 points)

### Question 3.1 (5 points)
Trace through this program and show exactly what the user sees and what gets stored:

```c
int main(void) {
    int num;
    char ch1, ch2;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    printf("Enter first char: ");
    scanf("%c", &ch1);
    
    printf("Enter second char: ");
    scanf("%c", &ch2);
    
    printf("num=%d, ch1='%c', ch2='%c'\n", num, ch1, ch2);
    return 0;
}
```

**User types:** `42[ENTER]A[ENTER]B[ENTER]`

**Show the output and what gets stored in each variable:**

---

### Question 3.2 (5 points)
Which of these scanf fixes are correct for reading a character after an integer? For incorrect ones, explain why:

```c
int num;
char ch;

scanf("%d", &num);

// Fix A
scanf("%c", &ch);

// Fix B
scanf(" %c", &ch);

// Fix C
getchar();
scanf("%c", &ch);

// Fix D
while (getchar() != '\n');
scanf("%c", &ch);

// Fix E
scanf("\n%c", &ch);
```

Rank them from best to worst and explain.

---

### Question 3.3 (5 points)
This program has a buffer problem. Fix it:

```c
int main(void) {
    char word[20];
    char letter;
    
    printf("Enter a word: ");
    scanf("%s", word);
    
    printf("Enter a letter: ");
    scanf("%c", &letter);
    
    printf("Word: %s, Letter: %c\n", word, letter);
    return 0;
}
```

User types: `hello[ENTER]x[ENTER]`

a) What gets stored in `letter`?  
b) Why?  
c) Provide the fix.

---

### Question 3.4 (5 points)
Explain the difference between these two approaches and when each fails:

```c
// Approach 1
char c;
scanf(" %c", &c);

// Approach 2  
char c;
while (getchar() != '\n');
scanf("%c", &c);
```

What happens in each approach if the user types `   A` (three spaces then A)?

---

## Section 4: Edge Cases and Algorithm Correctness (20 points)

### Question 4.1 (5 points)
This function is supposed to find the minimum value in an array. Find ALL the bugs:

```c
int find_min(int arr[], int size) {
    int min = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}
```

Test it mentally with:
- `{5, 3, 8, 1, 9}` - What does it return?
- `{-5, -3, -8, -1, -9}` - What does it return?
- `{}` (empty array, size=0) - What does it return?

a) List all bugs.  
b) Provide corrected code.

---

### Question 4.2 (5 points)
This factorial function has issues. Identify them:

```c
unsigned int factorial(int n) {
    unsigned int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}
```

Test cases:
- `factorial(5)` - Expected: 120
- `factorial(0)` - Expected: 1 (by definition, 0! = 1)
- `factorial(-5)` - Expected: Error or special handling
- `factorial(20)` - What problem occurs?

a) What happens with each test case?  
b) Fix all the issues.

---

### Question 4.3 (5 points)
This binary search has a subtle overflow bug. Find it:

```c
int binary_search(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    
    return -1;
}
```

a) What line has the bug?  
b) When does it manifest? (Hint: very large arrays)  
c) What's the fix?  
d) Why does the bug occur?

---

### Question 4.4 (5 points)
Write a function to reverse a string in-place. Consider these edge cases:

```c
void reverse_string(char *str) {
    // Your implementation here
}
```

Test your mental implementation with:
- `"hello"` → `"olleh"`
- `"a"` → `"a"`
- `""` → `""`
- `NULL` → Should handle gracefully

a) Write the complete function.  
b) How do you handle each edge case?

---

## Section 5: Time Complexity Analysis (15 points)

### Question 5.1 (5 points)
Determine the time complexity of each algorithm:

```c
// Algorithm A
void algo_a(int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", i);
    }
}

// Algorithm B
void algo_b(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d,%d ", i, j);
        }
    }
}

// Algorithm C
void algo_c(int n) {
    for (int i = 1; i < n; i *= 2) {
        printf("%d ", i);
    }
}

// Algorithm D
void algo_d(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            printf("%d,%d ", i, j);
        }
    }
}

// Algorithm E
void algo_e(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            printf("%d,%d ", i, j);
        }
    }
}
```

**Your answers:**
- Algorithm A: _______
- Algorithm B: _______
- Algorithm C: _______
- Algorithm D: _______
- Algorithm E: _______

**Show your work for D and E** (they're tricky!)

---

### Question 5.2 (5 points)
Compare these two approaches for checking if a number is prime:

```c
// Approach 1
bool is_prime_v1(int n) {
    if (n <= 1) return false;
    for (int i = 2; i < n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

// Approach 2
bool is_prime_v2(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0)
            return false;
    }
    return true;
}
```

a) What is the time complexity of each?  
b) For n = 1,000,000, approximately how many iterations does each perform in the worst case?  
c) Calculate the speedup ratio (v1 iterations / v2 iterations).

---

### Question 5.3 (5 points)
This function finds duplicate values in an array. What's its time complexity?

```c
bool has_duplicates(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j])
                return true;
        }
    }
    return false;
}
```

a) Time complexity: _______  
b) How many comparisons for an array of size n=10?  
c) Could this be optimized? How, and to what complexity?

---

## Bonus Challenge (10 points)

### Bonus 1 (5 points)
This code attempts to swap two variables without a temporary variable. Does it work? If not, when does it fail?

```c
void swap(int *a, int *b) {
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}
```

Test mentally with:
- `a=5, b=3`
- `a=INT_MAX, b=1`
- `a=-5, b=5`

---

### Bonus 2 (5 points)
Write a function that safely converts a string to an integer, handling:
- Invalid input (non-numeric characters)
- Overflow/underflow
- Empty strings
- Leading/trailing whitespace

```c
// Returns 1 on success, 0 on failure
// Stores result in *result
int safe_string_to_int(const char *str, int *result) {
    // Your implementation
}
```

---

## Answer Instructions

For each question:
- Show your reasoning, not just answers
- Test your mental models with the given examples
- Consider edge cases
- Explain WHY, not just WHAT

**Scoring:**
- 90-100: Mastery of the concepts
- 80-89: Strong understanding, minor gaps
- 70-79: Good grasp, needs more practice
- Below 70: Review the lesson material again

**This test is HARD on purpose.** If you score 70+, you've successfully filled those knowledge gaps!

Good luck! 🎯
