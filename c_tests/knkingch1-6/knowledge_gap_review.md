# C Programming - Targeted Review Lesson
## Filling Your Knowledge Gaps

Based on your theory test, here are the key areas to strengthen. Each section includes explanations, examples, and practice exercises.

---

## Gap 1: Signed and Unsigned Integer Mixing ⚠️ CRITICAL

### The Problem

When you mix signed and unsigned integers in expressions, C performs **implicit type conversion** that can lead to unexpected results.

### The Rule

**When mixing signed and unsigned integers, the signed integer is converted to unsigned.**

This is dangerous because negative signed integers become very large positive unsigned integers!

### Example 1: The Dangerous Comparison

```c
#include <stdio.h>

int main(void) {
    int a = -1;           // signed
    unsigned int b = 5;   // unsigned
    
    printf("a = %d\n", a);
    printf("b = %u\n", b);
    
    // What happens here?
    if (a + b > 0) {
        printf("Sum is positive\n");
    } else {
        printf("Sum is not positive\n");
    }
    
    // Let's see what actually happens
    unsigned int sum = a + b;
    printf("sum (as unsigned): %u\n", sum);
    printf("sum (as signed): %d\n", (int)sum);
    
    return 0;
}
```

**What happens:**
1. `a` (-5) is converted to unsigned
2. On a 32-bit system, -5 as unsigned becomes 4294967291 (that's 2³² - 5)
3. 4294967291 + 5 = 4294967296, which wraps to 0 (or stays large depending on overflow)
4. The comparison uses the unsigned value!

**Output on most systems:**
```
a = -5
b = 5
Sum is positive        // WRONG! We expected "not positive"
sum (as unsigned): 4294967290
sum (as signed): -6
```

### Why This Happens: Binary Representation

```
Signed int -5 (32-bit, two's complement):
11111111 11111111 11111111 11111011

When interpreted as unsigned:
This same bit pattern = 4,294,967,291
```

### The Safe Solution

**Always use the same signedness** or **explicitly cast** to control the conversion:

```c
// Solution 1: Make both signed
int a = -5;
int b = 5;
if (a + b > 0) { /* ... */ }

// Solution 2: Explicit casting
int a = -5;
unsigned int b = 5;
if (a + (int)b > 0) { /* ... */ }  // Cast unsigned to signed

// Solution 3: Cast the comparison result
if ((int)(a + b) > 0) { /* ... */ }
```

### Practice Exercise 1

**Predict the output:**
```c
#include <stdio.h>

int main(void) {
    unsigned int x = 10;
    int y = -20;
    
    if (x + y > 0)
        printf("Positive\n");
    else
        printf("Not positive\n");
    
    printf("x + y = %u (unsigned)\n", x + y);
    printf("x + y = %d (signed)\n", (int)(x + y));
    
    return 0;
}
```

**Try to predict before running!**

---

## Gap 2: Floating-Point Precision and Representation ⚠️ IMPORTANT

### The Fundamental Problem

**Most decimal fractions cannot be represented exactly in binary floating-point.**

### Why 0.1 Can't Be Stored Exactly

In decimal: 1/3 = 0.333333... (infinite)
In binary: 0.1 (decimal) = 0.0001100110011... (infinite)

Just like 1/3 has infinite decimal digits, 0.1 has infinite binary digits!

### Example: Accumulation of Errors

```c
#include <stdio.h>

int main(void) {
    float sum_float = 0.0f;
    double sum_double = 0.0;
    
    // Add 0.1 one million times
    for (int i = 0; i < 1000000; i++) {
        sum_float += 0.1f;
        sum_double += 0.1;
    }
    
    printf("Expected result: 100000.0\n");
    printf("Float result:    %.10f\n", sum_float);
    printf("Double result:   %.10f\n", sum_double);
    printf("Float error:     %.10f\n", sum_float - 100000.0f);
    printf("Double error:    %.10f\n", sum_double - 100000.0);
    
    return 0;
}
```

**Typical output:**
```
Expected result: 100000.0
Float result:    100001.5156250000
Double result:   100000.0156250000
Float error:     1.5156250000
Double error:    0.0156250000
```

### What's Happening

Every time we add 0.1, we're adding a *slightly incorrect* value. Over a million iterations, the error accumulates!

**Actual value stored for 0.1:**
- As float: approximately 0.100000001490116119384765625
- As double: approximately 0.1000000000000000055511151231257827

### The Solutions

**1. Use double instead of float** (more precision, less error)
```c
double sum = 0.0;  // Better than float
```

**2. For money, use integers** (cents, not dollars)
```c
int cents = 0;
for (int i = 0; i < 1000000; i++) {
    cents += 10;  // 10 cents = $0.10
}
double dollars = cents / 100.0;
printf("Total: $%.2f\n", dollars);  // Exact!
```

**3. Never compare floats with ==**
```c
// WRONG
if (value == 0.1) { /* ... */ }

// RIGHT
#define EPSILON 0.00001
if (fabs(value - 0.1) < EPSILON) { /* ... */ }
```

**4. For critical applications, use decimal libraries**
- Not available in standard C, but exists in other languages
- Or implement fixed-point arithmetic

### Practice Exercise 2

```c
#include <stdio.h>
#include <math.h>

int main(void) {
    // Which of these will print "Equal"?
    
    float a = 0.1f + 0.2f;
    float b = 0.3f;
    
    if (a == b)
        printf("Test 1: Equal\n");
    else
        printf("Test 1: Not equal\n");
    
    printf("a = %.20f\n", a);
    printf("b = %.20f\n", b);
    printf("Difference: %.20f\n", fabs(a - b));
    
    return 0;
}
```

**Compile and run this!** You'll be surprised.

---

## Gap 3: Input Buffers and scanf() ⚠️ PRACTICAL IMPORTANCE

### The Problem: The Input Buffer

When you press ENTER after typing input, **the newline character (\n) stays in the input buffer**.

### Visual Model of the Buffer

```
User types: 2 5 [ENTER]

Buffer contains: |2|5|\n|
                  ^ scanf reads from here

After scanf("%d", &age):
Buffer contains: |\n|
                  ^ Next scanf starts here!
```

### The Classic Bug

```c
int age;
char initial;

printf("Enter age: ");
scanf("%d", &age);        // Reads 25, leaves \n in buffer

printf("Enter initial: ");
scanf("%c", &initial);    // Immediately reads \n!
                         // Doesn't wait for user input

printf("Age: %d\n", age);
printf("Initial: %c\n", initial);  // Prints a newline character!
```

**What the user sees:**
```
Enter age: 25
Enter initial: Age: 25
Initial: 
```

The program never waited for the initial!

### Solution 1: Add Space Before %c (BEST)

```c
scanf(" %c", &initial);  // Note the space before %c
```

The space tells scanf to **skip all whitespace** (spaces, tabs, newlines) before reading the character.

### Solution 2: Clear the Buffer Manually

```c
scanf("%d", &age);

// Clear everything up to and including the newline
while (getchar() != '\n')
    ;

scanf("%c", &initial);  // Now this works correctly
```

### Solution 3: Use getchar() Once

```c
scanf("%d", &age);
getchar();  // Consume the \n
scanf("%c", &initial);
```

**But be careful!** This only removes ONE character. If the user typed extra spaces, it won't help.

### Why Solution 1 is Best

```c
// This handles ALL these user inputs correctly:
// "25\n"
// "25   \n"  
// "25\t\n"
// "  25  \n"

scanf(" %c", &initial);  // Skips ALL whitespace
```

### Complete Working Example

```c
#include <stdio.h>

int main(void) {
    int age;
    char initial;
    
    printf("Enter age: ");
    scanf("%d", &age);
    
    printf("Enter initial: ");
    scanf(" %c", &initial);  // Space before %c is KEY
    
    printf("\nYou entered:\n");
    printf("Age: %d\n", age);
    printf("Initial: %c\n", initial);
    
    return 0;
}
```

### Practice Exercise 3

**Fix this program:**

```c
#include <stdio.h>

int main(void) {
    int num1, num2;
    char op;
    
    printf("Enter first number: ");
    scanf("%d", &num1);
    
    printf("Enter operator (+, -, *, /): ");
    scanf("%c", &op);  // BUG HERE
    
    printf("Enter second number: ");
    scanf("%d", &num2);
    
    printf("%d %c %d\n", num1, op, num2);
    
    return 0;
}
```

**Try it, see the bug, then fix it!**

---

## Gap 4: Algorithm Edge Cases ⚠️ IMPORTANT

### The Problem: Not Considering Special Values

When writing algorithms, always test with:
- **Zero** (0)
- **One** (1)
- **Two** (2, the smallest prime)
- **Negative numbers** (if applicable)
- **Very large numbers**

### Example: The Prime Number Bug

**Your code from the test:**
```c
int is_prime = 1;
for (int i = 2; i < n; i++) {
    if (n % i == 0) {
        is_prime = 0;
    }
}
```

**Problems:**
1. What if n = 1? (Loop doesn't run, says 1 is prime — WRONG!)
2. What if n = 0? (Same problem)
3. What if n = -5? (Negative numbers aren't prime)
4. What if n = 2? (Works by accident, but loop doesn't run)

### Testing Edge Cases

```c
// Test your algorithm with these:
n = -5  // Should say "not prime"
n = 0   // Should say "not prime"
n = 1   // Should say "not prime" (1 is NOT prime by definition!)
n = 2   // Should say "prime" (2 IS prime)
n = 3   // Should say "prime"
n = 4   // Should say "not prime"
```

### The Fixed Version

```c
#include <stdio.h>
#include <stdbool.h>

bool is_prime(int n) {
    // Handle edge cases FIRST
    if (n <= 1) return false;  // 0, 1, and negatives are not prime
    if (n == 2) return true;   // 2 is prime (and the only even prime)
    if (n % 2 == 0) return false;  // Other even numbers are not prime
    
    // Check odd divisors up to sqrt(n)
    for (int i = 3; i * i <= n; i += 2) {  // Only check odd numbers
        if (n % i == 0) {
            return false;  // Found a divisor, not prime
        }
    }
    
    return true;  // No divisors found, is prime
}

int main(void) {
    int test_values[] = {-5, 0, 1, 2, 3, 4, 5, 9, 11, 25, 97};
    int num_tests = sizeof(test_values) / sizeof(test_values[0]);
    
    for (int i = 0; i < num_tests; i++) {
        int n = test_values[i];
        printf("%d is %s\n", n, is_prime(n) ? "prime" : "not prime");
    }
    
    return 0;
}
```

### Practice Exercise 4

**Find and fix the bugs in this factorial function:**

```c
int factorial(int n) {
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}
```

**Test with:**
- `factorial(0)` - What should it return? (Hint: 0! = 1)
- `factorial(-5)` - What happens?
- `factorial(20)` - What goes wrong?

**Write a better version that handles these cases!**

---

## Gap 5: Time Complexity Analysis 📊

### What is Time Complexity?

Time complexity describes **how the runtime grows as input size increases**.

### Big-O Notation

- **O(1)** - Constant time (doesn't depend on input size)
- **O(log n)** - Logarithmic (binary search)
- **O(n)** - Linear (single loop through n items)
- **O(n log n)** - Linearithmic (efficient sorting)
- **O(n²)** - Quadratic (nested loops)
- **O(2ⁿ)** - Exponential (very slow!)

### How to Calculate

**Count the loops:**

```c
// O(1) - Constant
int get_first(int arr[]) {
    return arr[0];  // One operation, regardless of array size
}

// O(n) - Linear  
int sum_array(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {  // Loop runs n times
        sum += arr[i];
    }
    return sum;
}

// O(n²) - Quadratic
void print_pairs(int arr[], int n) {
    for (int i = 0; i < n; i++) {      // Outer loop: n times
        for (int j = 0; j < n; j++) {  // Inner loop: n times
            printf("(%d, %d) ", arr[i], arr[j]);  // n × n = n²
        }
    }
}

// O(log n) - Logarithmic
int binary_search(int arr[], int n, int target) {
    int left = 0, right = n - 1;
    while (left <= right) {  // Halves the search space each time
        int mid = (left + right) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
```

### Your Test Question: Prime Checking

```c
// What's the complexity?
for (int i = 2; i < n; i++) {
    if (n % i == 0) {
        is_prime = 0;
    }
}
```

**Analysis:**
- Loop runs from 2 to n
- That's (n - 2) iterations
- Drop constants: **O(n)** ✓

**NOT O(n²)** because there's only one loop!

### Improved Prime Check

```c
// Optimized version
for (int i = 2; i * i <= n; i++) {
    if (n % i == 0) {
        return false;
    }
}
```

**Complexity: O(√n)**
- Loop runs from 2 to √n
- Much faster! For n=1,000,000:
  - O(n): 1,000,000 iterations
  - O(√n): 1,000 iterations

### Practice Exercise 5

**Determine the time complexity:**

```c
// Algorithm 1
for (int i = 0; i < n; i++) {
    for (int j = i; j < n; j++) {
        printf("%d ", i + j);
    }
}

// Algorithm 2
int i = n;
while (i > 0) {
    printf("%d ", i);
    i = i / 2;
}

// Algorithm 3
for (int i = 0; i < n; i++) {
    printf("%d ", i);
}
for (int j = 0; j < n; j++) {
    printf("%d ", j);
}
```

---

## Gap 6: Undefined Behavior vs Implementation-Defined 🎯

### Undefined Behavior (UB)

**Behavior that is completely unpredictable.** The C standard places NO requirements on what happens.

**Examples:**
```c
// 1. Signed integer overflow
int x = INT_MAX;
x = x + 1;  // UB! Could be anything

// 2. Accessing array out of bounds
int arr[5];
arr[10] = 42;  // UB! Might crash, might work, might corrupt data

// 3. Dereferencing NULL pointer
int *p = NULL;
*p = 5;  // UB! Will likely crash

// 4. Modifying string literal
char *s = "Hello";
s[0] = 'h';  // UB! String literals are read-only

// 5. Using uninitialized variable
int x;
printf("%d", x);  // UB! x has garbage value
```

**Why UB is Dangerous:**
- Might work fine in testing
- Might break with different compiler flags (-O2 vs -O0)
- Might break on different systems
- Might create security vulnerabilities
- Compiler can assume UB never happens and optimize accordingly

### Implementation-Defined Behavior (IDB)

**Behavior that each compiler must document and be consistent about.**

**Examples:**
```c
// 1. Size of int
printf("%zu", sizeof(int));  // Usually 4, but could be 2 or 8
                              // Your compiler MUST document this

// 2. Char signedness
char c = 200;
if (c < 0)  // Depends! char might be signed or unsigned
    printf("Negative\n");

// 3. Right shift of negative number
int x = -8;
int y = x >> 1;  // Result is implementation-defined

// 4. Integer division with negative operands
int a = -7 / 2;  // Could be -3 or -4 (modern C: -3)
```

### The Key Difference

| Undefined Behavior | Implementation-Defined |
|-------------------|------------------------|
| Anything can happen | Compiler must document |
| No guarantees | Consistent behavior |
| Compiler can optimize assuming it doesn't occur | Compiler must handle |
| NEVER write UB code | Use with caution, document |

### Practice Exercise 6

**Classify each as UB, IDB, or Well-Defined:**

```c
// 1.
int arr[10];
arr[5] = 100;

// 2.
int arr[10];
arr[10] = 100;

// 3.
char c = 255;
if (c > 0) { /* ... */ }

// 4.
int x = 5;
int y = ++x + ++x;

// 5.
printf("Size of int: %zu\n", sizeof(int));

// 6.
int *p;
*p = 10;
```

---

## Comprehensive Practice Program

Here's a program that demonstrates all the concepts:

```c
#include <stdio.h>
#include <limits.h>
#include <float.h>
#include <math.h>
#include <stdbool.h>

// Function prototypes
void demo_signed_unsigned(void);
void demo_float_precision(void);
void demo_input_buffer(void);
bool is_prime_correct(int n);
void analyze_complexity(void);

int main(void) {
    int choice;
    
    while (1) {
        printf("\n=== C Concepts Review ===\n");
        printf("1. Signed/Unsigned Mixing\n");
        printf("2. Floating-Point Precision\n");
        printf("3. Input Buffer Issues\n");
        printf("4. Prime Number (Edge Cases)\n");
        printf("5. Time Complexity Examples\n");
        printf("0. Exit\n");
        printf("Choose a demo: ");
        
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                demo_signed_unsigned();
                break;
            case 2:
                demo_float_precision();
                break;
            case 3:
                demo_input_buffer();
                break;
            case 4:
                printf("Enter a number to test: ");
                int n;
                scanf("%d", &n);
                printf("%d is %s\n", n, is_prime_correct(n) ? "prime" : "not prime");
                break;
            case 5:
                analyze_complexity();
                break;
            case 0:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
    
    return 0;
}

void demo_signed_unsigned(void) {
    printf("\n--- Signed/Unsigned Demo ---\n");
    
    int signed_val = -5;
    unsigned int unsigned_val = 5;
    
    printf("signed_val = %d\n", signed_val);
    printf("unsigned_val = %u\n", unsigned_val);
    
    // The dangerous operation
    unsigned int result = signed_val + unsigned_val;
    
    printf("\nWhen added:\n");
    printf("Result as unsigned: %u\n", result);
    printf("Result as signed: %d\n", (int)result);
    
    printf("\nComparison (signed_val + unsigned_val > 0):\n");
    if (signed_val + unsigned_val > 0)
        printf("TRUE (unexpected!)\n");
    else
        printf("FALSE\n");
        
    printf("\nSafe comparison ((int)signed_val + (int)unsigned_val > 0):\n");
    if ((int)signed_val + (int)unsigned_val > 0)
        printf("TRUE\n");
    else
        printf("FALSE (expected!)\n");
}

void demo_float_precision(void) {
    printf("\n--- Floating-Point Precision Demo ---\n");
    
    // Test 1: Simple addition
    float a = 0.1f + 0.2f;
    float b = 0.3f;
    
    printf("0.1 + 0.2 = %.20f\n", a);
    printf("0.3       = %.20f\n", b);
    printf("Are they equal? %s\n", (a == b) ? "Yes" : "No");
    printf("Difference: %.20e\n", fabs(a - b));
    
    // Test 2: Accumulation
    printf("\nAccumulating 0.1 ten thousand times:\n");
    float sum = 0.0f;
    for (int i = 0; i < 10000; i++) {
        sum += 0.1f;
    }
    printf("Expected: 1000.0\n");
    printf("Actual:   %.10f\n", sum);
    printf("Error:    %.10f\n", sum - 1000.0f);
}

void demo_input_buffer(void) {
    printf("\n--- Input Buffer Demo ---\n");
    
    int age;
    char initial;
    
    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("Enter your initial: ");
    scanf(" %c", &initial);  // Note the space!
    
    printf("\nYou entered:\n");
    printf("Age: %d\n", age);
    printf("Initial: %c\n", initial);
}

bool is_prime_correct(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0)
            return false;
    }
    
    return true;
}

void analyze_complexity(void) {
    printf("\n--- Time Complexity Examples ---\n");
    
    int n = 1000;
    
    printf("O(1) - Constant: 1 operation\n");
    printf("O(log n) - Logarithmic: ~%d operations\n", (int)(log2(n)));
    printf("O(n) - Linear: %d operations\n", n);
    printf("O(n log n) - Linearithmic: ~%d operations\n", (int)(n * log2(n)));
    printf("O(n²) - Quadratic: %d operations\n", n * n);
    
    printf("\nFor prime checking n=%d:\n", n);
    printf("O(n) method: %d iterations\n", n - 2);
    printf("O(√n) method: ~%d iterations\n", (int)sqrt(n) - 2);
}
```

Save this as `review_program.c`, compile with `gcc -Wall -Wextra review_program.c -lm -o review`, and run it to see each concept in action!

---

## Summary Checklist

After working through this lesson, you should be able to:

- [ ] Explain why mixing signed/unsigned integers is dangerous
- [ ] Predict the result of signed/unsigned comparisons
- [ ] Know when to use explicit casting for type safety
- [ ] Explain why 0.1 can't be stored exactly in binary
- [ ] Understand floating-point accumulation errors
- [ ] Know when to use integers instead of floats (money!)
- [ ] Never use == to compare floating-point numbers
- [ ] Understand the input buffer and why newlines get "stuck"
- [ ] Know to use ` %c` (with space) for scanf after numeric input
- [ ] Test algorithms with edge cases: 0, 1, 2, negatives
- [ ] Calculate time complexity by counting nested loops
- [ ] Distinguish O(n) from O(n²) from O(√n)
- [ ] Know the difference between undefined and implementation-defined behavior
- [ ] Avoid undefined behavior in your code

---

## Next Steps

1. **Compile and run all the example programs**
2. **Do all the practice exercises**
3. **Write your own test cases** for each concept
4. **Review chapters 3-6** in K.N. King's book with these concepts in mind
5. **Practice coding** - write small programs that use these concepts correctly

Remember: Understanding these "gotchas" is what separates beginners from intermediate C programmers. You're on the right track! 🚀
