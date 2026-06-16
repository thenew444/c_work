# C Programming - Targeted Review Lesson
## Fixing Your Knowledge Gaps

Based on your test results, here are the specific areas that need reinforcement. Let's master these!

---

## Gap 1: Signed/Unsigned Comparisons - When Is It Safe? ⚠️ CRITICAL

This was your biggest challenge area. Let's nail it down once and for all.

### The Golden Rule

**When you mix `int` and `unsigned int` in ANY expression, the `int` converts to `unsigned int`.**

This happens EVERY time, no exceptions.

---

### The Four Comparison Scenarios

```c
int a = 100;        // or could be -5, -100, etc.
unsigned int b = 50;
```

Let's analyze each comparison type:

#### Scenario 1: Direct Comparison (DANGEROUS)
```c
if (a > b)  // DANGEROUS!
```

**What happens:**
```
Step 1: Types don't match (int vs unsigned int)
Step 2: C converts 'a' to unsigned int
Step 3: Compare as unsigned

Example with negative:
  int a = -5;
  unsigned int b = 50;
  
  a > b
  → -5 (as unsigned) = 4,294,967,291
  → 4,294,967,291 > 50
  → TRUE (WRONG! -5 is not > 50)
```

**Verdict: DANGEROUS** ✗

---

#### Scenario 2: Subtraction Then Compare (DANGEROUS)
```c
if (a - b > 0)  // DANGEROUS!
```

**What happens:**
```
Step 1: Evaluate a - b
  → 'a' converts to unsigned for the subtraction
  → Subtraction happens in unsigned arithmetic
  
Step 2: Compare result with 0

Example:
  int a = -5;
  unsigned int b = 50;
  
  a - b
  → -5 (as unsigned) = 4,294,967,291
  → 4,294,967,291 - 50 = 4,294,967,241
  → 4,294,967,241 > 0
  → TRUE (WRONG!)
```

**Verdict: DANGEROUS** ✗

---

#### Scenario 3: Cast Both to Same Type (SAFE!)
```c
if ((int)a > (int)b)  // SAFE!
```

**What happens:**
```
Step 1: Cast 'a' to int
  → Already int, no change
  
Step 2: Cast 'b' to int
  → unsigned int → int conversion
  → 50 stays 50 (fits safely)
  
Step 3: Compare two ints
  → Both signed
  → Normal comparison

Example with negative:
  int a = -5;
  unsigned int b = 50;
  
  (int)a > (int)b
  → -5 > 50
  → FALSE (CORRECT!)
```

**Verdict: SAFE** ✓

---

#### Scenario 4: Cast Unsigned to Signed (SAFE!)
```c
if (a > (int)b)  // SAFE!
```

**What happens:**
```
Step 1: Cast 'b' to int
  → unsigned int → int
  
Step 2: Compare int with int
  → Both signed
  → Normal comparison

This is effectively the same as Scenario 3
```

**Verdict: SAFE** ✓

---

### Quick Reference Table

| Expression | Mixes Types? | Safe? | Why |
|-----------|--------------|-------|-----|
| `a > b` | YES (int, unsigned) | ✗ NO | int converts to unsigned |
| `a - b > 0` | YES (subtraction in unsigned) | ✗ NO | Subtraction happens in unsigned |
| `(int)a > b` | YES (still mixing) | ✗ NO | Cast is redundant, 'a' is already int |
| `a > (unsigned)b` | YES (still mixing) | ✗ NO | Now both unsigned, loses sign info |
| `(int)a > (int)b` | NO (both int) | ✓ YES | Both same signed type |
| `a > (int)b` | NO (both int) | ✓ YES | Both same signed type |
| `(long)a > (long)b` | NO (both long) | ✓ YES | Both same signed type |

---

### The Mental Checklist

When you see a comparison, ask yourself:

**Question 1:** Are both operands the **exact same type**?
- YES → Safe ✓
- NO → Go to Question 2

**Question 2:** Is one signed and one unsigned?
- YES → DANGEROUS ✗
- NO → Might be safe (different sizes need analysis)

**Question 3:** Did I cast BOTH to the same type?
- YES → Safe ✓
- NO → DANGEROUS ✗

---

### Practice Exercises

Classify each as SAFE or DANGEROUS:

```c
int x = -10;
unsigned int y = 20;

// Exercise 1
if (x < y)  // ???

// Exercise 2
if ((int)x < (int)y)  // ???

// Exercise 3
if (x < (int)y)  // ???

// Exercise 4
if ((long)x < (long)y)  // ???

// Exercise 5
if (x - y < 0)  // ???

// Exercise 6
long z = x + y;  // Is the addition safe?
```

<details>
<summary>Answers</summary>

1. **DANGEROUS** - mixes int and unsigned, x converts to unsigned
2. **SAFE** - both are int
3. **SAFE** - both are int
4. **SAFE** - both are long
5. **DANGEROUS** - subtraction happens in unsigned arithmetic
6. **NO** - the addition happens in unsigned (4,294,967,286), then assigned to long

</details>

---

## Gap 2: Type Casting - When and Where to Cast

### The Critical Difference

Understanding where to put the cast is crucial!

#### Pattern 1: Casting the Result (Usually WRONG)
```c
long c = (long)(a + b);
```

**What happens:**
```
Step 1: Evaluate a + b (in original types)
Step 2: Cast the result to long
```

**The problem:** If `a` and `b` cause overflow when added, casting afterward doesn't fix it!

---

#### Pattern 2: Casting the Operands (Usually RIGHT)
```c
long c = (long)a + (long)b;
```

**What happens:**
```
Step 1: Cast 'a' to long
Step 2: Cast 'b' to long
Step 3: Add two longs (no overflow)
Step 4: Assign to c
```

**The benefit:** Addition happens in long, preventing overflow!

---

### Side-by-Side Comparison

```c
int a = 100000;
int b = 100000;

// WRONG - overflows then casts
long c1 = (long)(a * b);
/*
  Step 1: 100,000 * 100,000 as int
          = 10,000,000,000 (too big for int!)
          OVERFLOW! Might become -1,486,618,624
  Step 2: Cast -1,486,618,624 to long
          c1 = -1,486,618,624L (wrong!)
*/

// RIGHT - casts then multiplies
long c2 = (long)a * (long)b;
/*
  Step 1: Cast 100,000 to long
  Step 2: Cast 100,000 to long
  Step 3: 100,000L * 100,000L
          = 10,000,000,000L (fits in long!)
  Step 4: c2 = 10,000,000,000L (correct!)
*/
```

---

### The Variable Type Doesn't Affect the Calculation!

This is critical to understand:

```c
int a = 5;
int b = 2;

// All of these do the SAME calculation:
int result1 = a / b;       // 5/2 in int = 2
long result2 = a / b;      // STILL 5/2 in int = 2
double result3 = a / b;    // STILL 5/2 in int = 2
float result4 = a / b;     // STILL 5/2 in int = 2

// The variable type only affects the FINAL storage,
// not the calculation!

printf("%d\n", result1);   // 2
printf("%ld\n", result2);  // 2
printf("%f\n", result3);   // 2.0
printf("%f\n", result4);   // 2.0
```

**To change the calculation, cast the OPERANDS:**
```c
double result = (double)a / (double)b;  // 5.0/2.0 = 2.5
```

---

### Common Mistakes and Fixes

#### Mistake 1: Thinking Assignment Type Matters
```c
// WRONG thinking:
double result = 7 / 2;  // "result is double, so 3.5"
// ACTUAL: 7/2 = 3 (int division), then 3 → 3.0

// CORRECT:
double result = 7.0 / 2.0;  // 3.5
// or
double result = (double)7 / 2;  // 3.5
```

---

#### Mistake 2: Casting Result Instead of Operands
```c
int x = 5, y = 2;

// WRONG:
double result = (double)(x / y);
// x/y = 2 (int), then cast to 2.0

// CORRECT:
double result = (double)x / y;
// x becomes 5.0, then 5.0/2 = 2.5
// (only need to cast one operand for division)
```

---

#### Mistake 3: Forgetting Signed/Unsigned Mixing
```c
int a = -5;
unsigned int b = 10;

// WRONG:
long c = (long)(a + b);
// Step 1: a+b in unsigned = huge number
// Step 2: Cast to long (damage already done)

// CORRECT:
long c = (long)a + (long)b;
// Both cast to long first, then add
```

---

### Practice: Fix These Bugs

```c
// Bug 1
int width = 1920;
int height = 1080;
long pixels = width * height;  // What's wrong?

// Bug 2
int a = -5;
unsigned int b = 10;
if ((int)(a + b) > 0) { /* ... */ }  // What's wrong?

// Bug 3
int x = 7;
int y = 2;
double ratio = x / y;  // What's wrong?

// Bug 4
unsigned int big = UINT_MAX;
long result = big + 1;  // What's wrong?
```

<details>
<summary>Answers</summary>

**Bug 1:**
```c
// Problem: width * height overflows in int
long pixels = (long)width * height;  // FIX
```

**Bug 2:**
```c
// Problem: a+b happens in unsigned first
if ((long)a + (long)b > 0) { /* ... */ }  // FIX
```

**Bug 3:**
```c
// Problem: x/y is int division (3), then 3.0
double ratio = (double)x / y;  // FIX
```

**Bug 4:**
```c
// Problem: big+1 overflows in unsigned, then assigned
long result = (long)big + 1;  // FIX
```

</details>

---

## Gap 3: Calculating Unsigned Values from Negative Signed

You had trouble calculating what `-20` becomes as unsigned. Here's the method:

### The Formula

For 32-bit integers:
```
Negative value as unsigned = UINT_MAX + 1 + value
                           = 2^32 + value
                           = 4,294,967,296 + value
```

**Examples:**
```c
-1  as unsigned = 4,294,967,296 - 1  = 4,294,967,295
-5  as unsigned = 4,294,967,296 - 5  = 4,294,967,291
-20 as unsigned = 4,294,967,296 - 20 = 4,294,967,276
-100 as unsigned = 4,294,967,296 - 100 = 4,294,967,196
```

---

### Alternative: Two's Complement by Hand

If you want to calculate from the binary:

**Method:**
1. Start with positive binary
2. Flip all bits (0→1, 1→0)
3. Add 1

**Example: -20**
```
Step 1: +20 in binary (32-bit)
00000000 00000000 00000000 00010100

Step 2: Flip all bits
11111111 11111111 11111111 11101011

Step 3: Add 1
11111111 11111111 11111111 11101100

This is -20 as a signed int.
As unsigned int, it's:
2^31 + 2^30 + ... + 2^3 + 2^2 = 4,294,967,276
```

---

### Quick Verification Method

Use a small program:
```c
#include <stdio.h>

int main(void) {
    int negative = -20;
    unsigned int as_unsigned = (unsigned int)negative;
    
    printf("As signed:   %d\n", negative);
    printf("As unsigned: %u\n", as_unsigned);
    
    return 0;
}
```

Output:
```
As signed:   -20
As unsigned: 4294967276
```

---

### Practice Calculations

Calculate these (32-bit):

1. `-1` as unsigned = ?
2. `-10` as unsigned = ?
3. `-128` as unsigned = ?
4. `-2147483648` (INT_MIN) as unsigned = ?

<details>
<summary>Answers</summary>

1. 4,294,967,295 (UINT_MAX)
2. 4,294,967,286
3. 4,294,967,168
4. 2,147,483,648 (exactly half of UINT_MAX + 1)

</details>

---

## Gap 4: Time Complexity - Nested Loop Analysis

You struggled with Algorithm D. Let's master nested loop analysis.

### The Key Insight

**Not all nested loops are simply O(n²)!**

It depends on how many times the inner loop runs.

---

### Pattern 1: Both Loops Full Range - O(n²)
```c
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        // Do something
    }
}
```

**Analysis:**
```
Outer loop: runs n times
Inner loop: runs n times (for EACH outer iteration)

Total: n × n = n²
Complexity: O(n²)
```

---

### Pattern 2: Inner Loop Starts at i - O(n²)
```c
for (int i = 0; i < n; i++) {
    for (int j = i; j < n; j++) {  // Starts at i!
        // Do something
    }
}
```

**Analysis:**
```
When i=0: inner runs n times     (0 to n-1)
When i=1: inner runs n-1 times   (1 to n-1)
When i=2: inner runs n-2 times   (2 to n-1)
...
When i=n-1: inner runs 1 time    (n-1 to n-1)

Total: n + (n-1) + (n-2) + ... + 1
     = n(n+1)/2
     = (n² + n)/2
     
Drop constants and lower terms: O(n²)
```

**Key insight:** Even though it does fewer iterations than Pattern 1, it's still O(n²)!

---

### Pattern 3: Inner Loop Goes to i - O(n²)
```c
for (int i = 0; i < n; i++) {
    for (int j = 0; j < i; j++) {  // Goes TO i!
        // Do something
    }
}
```

**Analysis:**
```
When i=0: inner runs 0 times
When i=1: inner runs 1 time      (0 to 0)
When i=2: inner runs 2 times     (0 to 1)
...
When i=n-1: inner runs n-1 times (0 to n-2)

Total: 0 + 1 + 2 + ... + (n-1)
     = (n-1)n/2
     = (n² - n)/2
     
Drop constants and lower terms: O(n²)
```

**Same complexity as Pattern 2, just different constant!**

---

### Visual Comparison

For n=5, let's count how many times the inner body executes:

**Pattern 1: `j = 0; j < n`**
```
i=0: xxxxx (5 times)
i=1: xxxxx (5 times)
i=2: xxxxx (5 times)
i=3: xxxxx (5 times)
i=4: xxxxx (5 times)

Total: 25 times
Formula: n² = 5² = 25
```

**Pattern 2: `j = i; j < n`**
```
i=0: xxxxx (5 times)
i=1:  xxxx (4 times)
i=2:   xxx (3 times)
i=3:    xx (2 times)
i=4:     x (1 time)

Total: 15 times
Formula: n(n+1)/2 = 5×6/2 = 15
```

**Pattern 3: `j = 0; j < i`**
```
i=0:       (0 times)
i=1: x     (1 time)
i=2: xx    (2 times)
i=3: xxx   (3 times)
i=4: xxxx  (4 times)

Total: 10 times
Formula: n(n-1)/2 = 5×4/2 = 10
```

**All three are O(n²)!** Just with different constants: 25, 15, and 10.

---

### The Formula

**Sum of consecutive integers:**
```
1 + 2 + 3 + ... + n = n(n+1)/2

This is approximately n²/2

In Big-O notation: O(n²)
```

---

### Pattern 4: Binary Search Style - O(log n)
```c
for (int i = 1; i < n; i *= 2) {  // Multiplying!
    // Do something
}
```

**Analysis:**
```
i=1:   runs once
i=2:   runs once
i=4:   runs once
i=8:   runs once
...
i=n/2: runs once

How many doublings to get from 1 to n?
log₂(n) doublings

Complexity: O(log n)
```

---

### Practice: Determine Complexity

```c
// Algorithm 1
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j += 2) {  // Increment by 2
        // ...
    }
}

// Algorithm 2
for (int i = 0; i < n; i++) {
    for (int j = 0; j < i * i; j++) {  // Goes to i²
        // ...
    }
}

// Algorithm 3
for (int i = n; i > 0; i /= 2) {  // Dividing by 2
    for (int j = 0; j < n; j++) {
        // ...
    }
}
```

<details>
<summary>Answers</summary>

**Algorithm 1: O(n²)**
- Outer: n times
- Inner: n/2 times (but constants don't matter)
- Total: n × n/2 = O(n²)

**Algorithm 2: O(n⁴)**
- When i=1: inner runs 1 time
- When i=2: inner runs 4 times
- When i=3: inner runs 9 times
- ...
- When i=n: inner runs n² times
- Total: 1² + 2² + 3² + ... + n² = n(n+1)(2n+1)/6 ≈ n³/3
- Wait, that's O(n³), not O(n⁴)!
- Actually: Outer is O(n), inner is O(n²) worst case
- Total: O(n³)

**Algorithm 3: O(n log n)**
- Outer: log n times (dividing by 2)
- Inner: n times
- Total: log n × n = O(n log n)

</details>

---

## Gap 5: Epsilon Comparisons for Floats

You weren't sure what an "epsilon" value is. It's simple!

### What is Epsilon?

**Epsilon is just a small threshold value used for comparing floats.**

Think of it as: "How close is close enough?"

---

### Why We Need It

```c
float a = 0.1f + 0.2f;
float b = 0.3f;

if (a == b) {  // WRONG! Almost never true
    printf("Equal\n");
}

// a might be 0.30000001
// b might be 0.29999999
// They're "close enough" to be considered equal!
```

---

### The Epsilon Technique

```c
#define EPSILON 0.00001  // Small threshold

float a = 0.1f + 0.2f;
float b = 0.3f;

if (fabs(a - b) < EPSILON) {  // CORRECT!
    printf("Close enough to be equal\n");
}
```

**What this means:**
```
If the difference between a and b is less than 0.00001,
we consider them "equal" for practical purposes.
```

---

### Choosing an Epsilon Value

**Common choices:**

| Epsilon | Use Case |
|---------|----------|
| `0.1` | Very loose comparison |
| `0.01` | Loose comparison |
| `0.001` or `1e-3` | Moderate precision |
| `0.00001` or `1e-5` | Good general purpose |
| `0.000001` or `1e-6` | Higher precision |
| `1e-9` | Very high precision |
| `FLT_EPSILON` | Machine precision for float |
| `DBL_EPSILON` | Machine precision for double |

**Rule of thumb:** Use `1e-5` (0.00001) for most applications.

---

### Complete Examples

#### Example 1: Comparing to Zero
```c
#include <math.h>
#define EPSILON 1e-5

int is_zero(double value) {
    return fabs(value) < EPSILON;
}

// Usage:
double x = 0.0000001;
if (is_zero(x)) {
    printf("Essentially zero\n");
}
```

---

#### Example 2: Comparing Two Values
```c
#include <math.h>
#define EPSILON 1e-5

int floats_equal(double a, double b) {
    return fabs(a - b) < EPSILON;
}

// Usage:
double result = 0.1 + 0.2;
if (floats_equal(result, 0.3)) {
    printf("Equal (within epsilon)\n");
}
```

---

#### Example 3: Relative Epsilon (Advanced)

For very large or very small numbers, use **relative epsilon**:

```c
#include <math.h>
#define EPSILON 1e-5

int floats_equal_relative(double a, double b) {
    double diff = fabs(a - b);
    double larger = fmax(fabs(a), fabs(b));
    
    return diff <= larger * EPSILON;
}

// This works better for:
// - Very large numbers (1,000,000.0 vs 1,000,000.1)
// - Very small numbers (0.0000001 vs 0.0000002)
```

---

### Practice

```c
#define EPSILON 0.0001

// Which will print "Equal"?

// Test 1
float a = 0.1f + 0.2f;
if (fabs(a - 0.3f) < EPSILON) {
    printf("Test 1: Equal\n");
}

// Test 2
double b = 1.0 / 3.0;
if (fabs(b - 0.333333) < EPSILON) {
    printf("Test 2: Equal\n");
}

// Test 3
float c = 1000.0f + 0.0001f;
if (fabs(c - 1000.0f) < EPSILON) {
    printf("Test 3: Equal\n");
}
```

<details>
<summary>Answers</summary>

**Test 1:** ✓ Prints - difference is very small (~0.0000001)

**Test 2:** ✗ Doesn't print - 1/3 = 0.333333... (infinite), compared to 0.333333 (6 digits)
- Difference: ~0.000000333...
- Less than 0.0001? YES, so actually ✓ PRINTS!

**Test 3:** ✓ Prints - 0.0001 is exactly our epsilon

</details>

---

## Gap 6: String Manipulation Edge Cases

Your string reverse function had good logic but some issues. Let's refine it.

### The Complete Solution

```c
#include <string.h>

void reverse_string(char *str) {
    // Edge case 1: NULL pointer
    if (str == NULL) {
        return;  // Silently handle (don't print error)
    }
    
    // Edge case 2: Empty string
    if (str[0] == '\0') {
        return;  // Nothing to reverse
    }
    
    // Edge case 3: Single character
    // (This is automatically handled by the loop condition)
    
    // Main algorithm
    int len = strlen(str);
    
    // Use i < j to automatically stop at midpoint
    for (int i = 0, j = len - 1; i < j; i++, j--) {
        // Swap characters
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}
```

---

### Why This Works

**The loop condition `i < j` handles everything:**

```
String: "hello" (len=5)

Initial: i=0, j=4
  i < j? YES, swap h and o → "oellh"
  
After:   i=1, j=3
  i < j? YES, swap e and l → "olleh"
  
After:   i=2, j=2
  i < j? NO, STOP
  
Result: "olleh" ✓
```

**For even-length strings:**
```
String: "abcd" (len=4)

Initial: i=0, j=3
  i < j? YES, swap a and d → "dbca"
  
After:   i=1, j=2
  i < j? YES, swap b and c → "dcba"
  
After:   i=2, j=1
  i < j? NO, STOP
  
Result: "dcba" ✓
```

**For single character:**
```
String: "a" (len=1)

Initial: i=0, j=0
  i < j? NO, STOP immediately
  
Result: "a" ✓ (unchanged)
```

---

### Common Mistakes to Avoid

#### Mistake 1: Calculating Midpoint Manually
```c
// UNNECESSARILY COMPLEX:
int mid;
if (len % 2 == 0)
    mid = len / 2;
else
    mid = len / 2 + 1;

for (int i = 0; i <= mid; i++) {
    // ...
}

// BETTER: Let i < j handle it
for (int i = 0, j = len - 1; i < j; i++, j--) {
    // Automatically stops at midpoint!
}
```

---

#### Mistake 2: Printing Errors
```c
// BAD: The caller should decide what to do
if (str == NULL) {
    printf("ERROR: NULL pointer\n");
    return;
}

// GOOD: Silent handling
if (str == NULL) {
    return;  // Let caller handle it
}
```

If you want to signal an error, return an error code:

```c
int reverse_string(char *str) {
    if (str == NULL) {
        return -1;  // Error code
    }
    
    // ... reverse logic ...
    
    return 0;  // Success
}
```

---

#### Mistake 3: Not Handling Empty Strings
```c
// BAD: Will crash on empty string
int len = strlen(str);
char first = str[0];  // What if str is ""?

// GOOD: Check first
if (str[0] == '\0') {
    return;  // Empty string
}
```

---

### Testing Your Function

```c
#include <stdio.h>
#include <string.h>

void reverse_string(char *str) {
    if (str == NULL || str[0] == '\0') {
        return;
    }
    
    int len = strlen(str);
    for (int i = 0, j = len - 1; i < j; i++, j--) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main(void) {
    // Test 1: Normal string
    char test1[] = "hello";
    reverse_string(test1);
    printf("Test 1: %s\n", test1);  // "olleh"
    
    // Test 2: Single character
    char test2[] = "a";
    reverse_string(test2);
    printf("Test 2: %s\n", test2);  // "a"
    
    // Test 3: Empty string
    char test3[] = "";
    reverse_string(test3);
    printf("Test 3: '%s'\n", test3);  // ""
    
    // Test 4: Even length
    char test4[] = "abcd";
    reverse_string(test4);
    printf("Test 4: %s\n", test4);  // "dcba"
    
    // Test 5: NULL (can't easily test without crash risk)
    // reverse_string(NULL);  // Should return silently
    
    return 0;
}
```

---

## Summary Checklist

After working through this lesson, you should be able to:

### Signed/Unsigned Mixing
- [ ] Identify when comparisons mix signed and unsigned
- [ ] Determine if a comparison is safe or dangerous
- [ ] Know that ANY mixing converts to unsigned
- [ ] Fix dangerous comparisons by casting BOTH operands

### Type Casting
- [ ] Understand that variable type doesn't affect calculation
- [ ] Know to cast operands, not results
- [ ] Recognize that `(type)(expr)` casts the result
- [ ] Recognize that `(type)a op (type)b` casts operands

### Calculations
- [ ] Convert negative signed integers to unsigned values
- [ ] Use the formula: `2^32 + value` for 32-bit
- [ ] Verify calculations with test programs

### Time Complexity
- [ ] Analyze nested loops where inner starts at `i`
- [ ] Know that `n + (n-1) + ... + 1 = n(n+1)/2 = O(n²)`
- [ ] Distinguish O(n), O(n²), O(log n), O(n log n)

### Epsilon Comparisons
- [ ] Understand what epsilon means (threshold)
- [ ] Use `fabs(a - b) < EPSILON` for float comparisons
- [ ] Choose appropriate epsilon values (typically 1e-5)

### String Manipulation
- [ ] Handle NULL pointers gracefully
- [ ] Check for empty strings
- [ ] Use `i < j` to stop at midpoint automatically
- [ ] Avoid printing errors (let caller decide)

---

## Practice Problems

Work through these to cement your understanding:

### Problem Set 1: Mixed Type Safety

Identify and fix the bugs:

```c
int safe_subtract(int a, unsigned int b) {
    if (a > b) {
        return a - b;
    } else {
        return 0;
    }
}
```

### Problem Set 2: Casting Correctly

Fix the overflow:

```c
int calculate_area(int width, int height) {
    long area = width * height;
    return area;
}
```

### Problem Set 3: Epsilon Usage

Write a function:

```c
int nearly_equal(double a, double b, double epsilon) {
    // Your implementation
}
```

### Problem Set 4: String Edge Cases

Write a function that counts vowels in a string, handling all edge cases:

```c
int count_vowels(const char *str) {
    // Your implementation
}
```

---

## Next Steps

1. **Re-take the focused review test** in a few days
2. **Write small programs** using these concepts
3. **Move forward to Chapter 7** - you're ready!
4. **Keep doing Project Euler** - these concepts will help

You've got this! The fact that you're drilling down on these details shows you're serious about mastering C. Keep it up! 🚀
