# The Ultimate C Programming Test - Chapters 1-6
## Maximum Difficulty - Comprehensive Assessment

**Recommended Time:** 2-3 hours  
**Instructions:** This test covers EVERYTHING from chapters 1-6 plus all concepts we've discussed. Answer all questions. Show your work and reasoning.

**Scoring:**
- 180+ points available
- 90%+ (162+): Mastery - Ready for advanced topics
- 80-89% (144-161): Strong - Minor review needed
- 70-79% (126-143): Good - Some concepts need reinforcement
- Below 70%: Review chapters and retake

---

## PART 1: Compilation & Language Fundamentals (25 points)

### Question 1.1 (5 points)
You compile this program with different flags:

```c
#include <stdio.h>

int main(void) {
    int x = 2147483647;  // INT_MAX
    x = x + 1;
    printf("%d\n", x);
    return 0;
}
```

What happens with each compilation?

a) `gcc program.c -o program`  
b) `gcc -O0 program.c -o program`  
c) `gcc -O3 program.c -o program`  
d) `gcc -Wall -Wextra program.c -o program`

Explain the behavior and any warnings for each.

---

### Question 1.2 (5 points)
Explain the complete compilation process from source to executable:

```
program.c → ??? → ??? → ??? → program (executable)
```

Fill in the steps and explain what happens at each stage:
- What does the preprocessor do?
- What does the compiler produce?
- What does the linker do?
- Where does `-lm` fit in this process?

---

### Question 1.3 (5 points)
These three seemingly identical programs behave differently:

```c
// Program A
#define SIZE 100
int arr[SIZE];

// Program B
const int SIZE = 100;
int arr[SIZE];

// Program C
enum { SIZE = 100 };
int arr[SIZE];
```

a) Which programs compile successfully in C99?  
b) Why do some fail?  
c) What's the fundamental difference between these approaches?  
d) When would you use each?

---

### Question 1.4 (5 points)
Analyze this code:

```c
#include <stdio.h>

int main(void)
{
    printf("Size of int: %d\n", sizeof(int));
    printf("Size of expression: %d\n", sizeof(5 + 3));
    printf("Size of pointer: %d\n", sizeof(int*));
    
    int x = 10;
    printf("Size of x++: %d\n", sizeof(x++));
    printf("Value of x: %d\n", x);
    
    return 0;
}
```

a) What's wrong with the printf format specifiers?  
b) What value does x have at the end? Why?  
c) Fix all issues in the code.  
d) Is `sizeof` a function or an operator? How can you tell?

---

### Question 1.5 (5 points)
What's the difference between these declarations?

```c
// Version 1
int main() { return 0; }

// Version 2
int main(void) { return 0; }

// Version 3
void main() { return 0; }

// Version 4
int main(int argc, char *argv[]) { return 0; }
```

Which are valid C99/C11? What does `void` in the parameter list mean? When would you use Version 4?

---

## PART 2: Types, Representation, and Memory (40 points)

### Question 2.1 (8 points)
Given this code on a system with 32-bit ints:

```c
int a = -1;
unsigned int b = 0;
long c = -1L;
unsigned long d = 0UL;

// Expression 1
if (a < b)
    printf("A\n");
else
    printf("B\n");

// Expression 2
if (c < d)
    printf("C\n");
else
    printf("D\n");

// Expression 3
if ((long)a < (long)b)
    printf("E\n");
else
    printf("F\n");

// Expression 4
long result = a + b + c + d;
printf("%ld\n", result);
```

a) What does Expression 1 print and why?  
b) What does Expression 2 print and why?  
c) What does Expression 3 print and why?  
d) What is the final value of `result`? Show the step-by-step calculation.

---

### Question 2.2 (7 points)
You need to write a function that safely checks if adding two integers would overflow:

```c
int will_add_overflow(int a, int b) {
    // Your implementation
    // Return 1 if a+b would overflow
    // Return 0 if safe
}
```

a) Write the complete function.  
b) Test it with: `(INT_MAX, 1)`, `(INT_MAX, -1)`, `(INT_MIN, -1)`, `(100, 200)`  
c) Why can't you just do `if (a + b > INT_MAX)`?  
d) What about unsigned addition - can it overflow in a way that needs checking?

---

### Question 2.3 (8 points)
Analyze this code:

```c
short s1 = 100;
short s2 = 200;
short s3 = s1 + s2;

printf("%d\n", s3);

// What if we change to:
short s4 = 30000;
short s5 = 30000;
short s6 = s4 + s5;

printf("%d\n", s6);
```

a) What gets printed for s3?  
b) What gets printed for s6?  
c) Explain what "integer promotion" means and how it applies here.  
d) Does the addition `s1 + s2` happen in short or int arithmetic?  
e) What's the difference between the behavior of signed and unsigned overflow?

---

### Question 2.4 (7 points)
Consider these bit manipulations:

```c
unsigned int x = 0xABCD1234;

unsigned int a = x >> 4;
unsigned int b = x << 4;
unsigned int c = x & 0xFF;
unsigned int d = x | 0xFF;
unsigned int e = x ^ 0xFF;
unsigned int f = ~x;

int y = -8;
int g = y >> 1;
int h = y << 1;
```

a) What is the value of each variable (a-h) in hexadecimal?  
b) Why is right shift of negative numbers (g) implementation-defined?  
c) What's the difference between `>>` for signed vs unsigned?  
d) Is left shift of negative numbers (h) safe? Why or why not?

---

### Question 2.5 (5 points)
Explain the difference:

```c
char c = 200;
signed char sc = 200;
unsigned char uc = 200;

printf("c = %d\n", c);
printf("sc = %d\n", sc);
printf("uc = %d\n", uc);
```

a) What does each print on a system where `char` is signed by default?  
b) What if `char` is unsigned by default?  
c) Why does the C standard leave `char` signedness implementation-defined?  
d) When would this difference matter in real code?

---

### Question 2.6 (5 points)
This code has a subtle portability issue:

```c
int is_negative(int x) {
    return x & 0x80000000;
}
```

a) What's the assumption this code makes?  
b) On what systems would this fail?  
c) How should you check if an integer is negative portably?  
d) Write a portable version that works on 16-bit, 32-bit, and 64-bit ints.

---

## PART 3: Operators, Expressions, and Precedence (30 points)

### Question 3.1 (6 points)
Evaluate these expressions and explain the order of operations:

```c
int a = 5, b = 10, c = 15;

// Expression 1
int r1 = a < b && b < c;

// Expression 2
int r2 = a < b < c;

// Expression 3
int r3 = a = b = c;

// Expression 4
int r4 = (a += 2) + (a += 2);

// Expression 5
int r5 = a++ + ++a;

// Expression 6
int r6 = a > b ? a : b > c ? b : c;
```

For each: What's the result? Is it well-defined? Show your reasoning.

---

### Question 3.2 (6 points)
What's the output of this program?

```c
#include <stdio.h>

int main(void) {
    int x = 1;
    
    if (x = 0)
        printf("A ");
    
    if (x == 0)
        printf("B ");
    
    x = 5;
    if (3 < x < 7)
        printf("C ");
    
    if (x)
        printf("D ");
    
    if (!x)
        printf("E ");
    
    printf("\n");
    return 0;
}
```

Trace through and show what gets printed. Explain any "gotchas."

---

### Question 3.3 (6 points)
These expressions look similar but behave differently:

```c
int x = 10;
unsigned int y = 5;

// Expression A
int result_a = x - y;

// Expression B
unsigned int result_b = x - y;

// Expression C
long result_c = x - y;

// Expression D
long result_d = (long)x - (long)y;

// Now with x = -10
x = -10;

// Expression E
int result_e = x - y;

// Expression F
unsigned int result_f = x - y;
```

Calculate the value of each result. When x = -10, explain the dramatic difference between result_e and result_f.

---

### Question 3.4 (6 points)
Operator precedence can be tricky:

```c
int a = 5;
int *p = &a;

// Expression 1
int b = *p++;

// Expression 2
int c = (*p)++;

// Expression 3
int d = *++p;

// Expression 4
int e = ++*p;
```

For each expression:
a) What's the value assigned?  
b) What's the final value of `p`?  
c) What's the final value of `a`?  
d) Rewrite each to make the order explicit with parentheses.

---

### Question 3.5 (6 points)
Short-circuit evaluation:

```c
int x = 5;
int y = 0;

// Test 1
if (y != 0 && x / y > 2)
    printf("A\n");

// Test 2
if (y == 0 || x / y > 2)
    printf("B\n");

// Test 3
int result = (y != 0) ? (x / y) : 0;

// Test 4
int func(int n) {
    return n * func(n - 1);  // Intentional infinite recursion
}

if (x == 5 || func(x) > 0)
    printf("C\n");
```

a) Which tests print output?  
b) Which tests would crash without short-circuit evaluation?  
c) Explain how `&&` and `||` short-circuit.  
d) Does the ternary operator `? :` short-circuit? How?

---

## PART 4: Floating-Point Nightmares (25 points)

### Question 4.1 (7 points)
Predict the exact output:

```c
#include <stdio.h>

int main(void) {
    float f1 = 0.1f;
    float f2 = 0.2f;
    float f3 = f1 + f2;
    
    printf("f3 == 0.3f: %d\n", f3 == 0.3f);
    printf("f3: %.20f\n", f3);
    
    double d1 = 0.1;
    double d2 = 0.2;
    double d3 = d1 + d2;
    
    printf("d3 == 0.3: %d\n", d3 == 0.3);
    printf("d3: %.20f\n", d3);
    
    float huge = 1e20f;
    printf("huge + 1 == huge: %d\n", (huge + 1.0f) == huge);
    
    return 0;
}
```

a) Show the exact output for each printf.  
b) Explain why `huge + 1 == huge` might be true.  
c) What's the difference between float and double precision here?

---

### Question 4.2 (6 points)
This loop looks innocent:

```c
float sum = 0.0f;
for (int i = 0; i < 10000000; i++) {
    sum += 0.0001f;
}
printf("Sum: %f\n", sum);
printf("Expected: %f\n", 10000000 * 0.0001f);
printf("Difference: %f\n", sum - 1000.0f);
```

a) What's the expected mathematical result?  
b) What does the program actually output (approximately)?  
c) Why is there a difference?  
d) How could you minimize the error?  
e) Why is adding 0.0001 ten million times worse than multiplying once?

---

### Question 4.3 (6 points)
Decode these IEEE 754 floats (32-bit):

Given these bit patterns in hexadecimal:

```c
// Float 1: 0x3F800000
// Float 2: 0xC0000000
// Float 3: 0x7F800000
// Float 4: 0x00000000
// Float 5: 0x80000000
// Float 6: 0x7FC00000
```

a) What decimal value does each represent?  
b) Which are special values (infinity, NaN, zero)?  
c) Show the sign, exponent, and mantissa breakdown for Float 1 and Float 2.  
d) What's the difference between 0x00000000 and 0x80000000?

---

### Question 4.4 (6 points)
Financial calculation disaster:

```c
float price = 10.10f;
int quantity = 100;
float total = price * quantity;
float tax = total * 0.08f;
float grand_total = total + tax;

printf("Total: $%.2f\n", grand_total);
```

a) What value gets printed?  
b) Why is using float for money dangerous?  
c) Rewrite this using integer arithmetic (cents) to be exact.  
d) If you MUST use floating-point for money, what precautions should you take?

---

## PART 5: Control Flow Complexity (25 points)

### Question 5.1 (6 points)
Analyze this nested control flow:

```c
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
        if (i == j)
            continue;
        if (i + j == 3)
            break;
        printf("(%d,%d) ", i, j);
    }
    printf("\n");
}
```

a) Show the exact output.  
b) Trace through each iteration explaining when continue and break execute.  
c) Which loop does `break` exit from?  
d) Rewrite without using continue or break (same output).

---

### Question 5.2 (7 points)
Switch statement edge cases:

```c
int x = 2;

switch (x) {
    case 1:
        printf("One\n");
    case 2:
        printf("Two\n");
    case 3:
        printf("Three\n");
        break;
    case 4:
    case 5:
        printf("Four or Five\n");
        break;
    default:
        printf("Other\n");
}

// What if x = 1?
// What if x = 2?
// What if x = 4?
// What if x = 6?
// What if x = 1.5? (Hint: This won't compile - why?)
```

a) Show output for each value of x.  
b) Why can't you use `case 1.5:`?  
c) Can you use `case 'A':`? Why or why not?  
d) Rewrite using if-else statements (same logic).

---

### Question 5.3 (6 points)
The goto statement (yes, really):

```c
#include <stdio.h>

int main(void) {
    int i, j;
    
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (i == 1 && j == 1)
                goto exit_loops;
            printf("(%d,%d) ", i, j);
        }
    }
    
exit_loops:
    printf("\nExited at (%d,%d)\n", i, j);
    return 0;
}
```

a) What's the output?  
b) Why might you use goto here instead of break?  
c) Can break exit nested loops? Why or why not?  
d) Rewrite without goto (if possible - it's tricky!).  
e) When is goto considered acceptable in modern C?

---

### Question 5.4 (6 points)
The dangling else problem:

```c
// Version 1
if (x > 0)
    if (y > 0)
        printf("Both positive\n");
else
    printf("X not positive\n");

// Version 2
if (x > 0)
    if (y > 0)
        printf("Both positive\n");
    else
        printf("Y not positive\n");
```

a) To which `if` does each `else` belong?  
b) What's the output when x=1, y=-1 for each version?  
c) What's the output when x=-1, y=1 for each version?  
d) How does the compiler resolve this ambiguity?  
e) What's the best practice to avoid this?

---

## PART 6: Input/Output Mastery (20 points)

### Question 6.1 (5 points)
Trace through this program:

```c
int main(void) {
    int a;
    char b, c;
    
    printf("Enter number: ");
    scanf("%d", &a);
    
    printf("Enter char 1: ");
    scanf("%c", &b);
    
    printf("Enter char 2: ");
    scanf("%c", &c);
    
    printf("Results: a=%d, b='%c', c='%c'\n", a, b, c);
    return 0;
}
```

User types: `42[ENTER]X[ENTER]Y[ENTER]`

a) Show exactly what appears on screen (including prompts).  
b) What values are stored in a, b, c?  
c) Fix the code so it works as intended.  
d) Provide THREE different working fixes.

---

### Question 6.2 (5 points)
Format specifier mastery:

```c
int n = 12345;
float f = 123.456f;
double d = 123.456789012345;

printf("1: %d\n", n);
printf("2: %10d\n", n);
printf("3: %-10d\n", n);
printf("4: %010d\n", n);
printf("5: %.2f\n", f);
printf("6: %10.2f\n", f);
printf("7: %e\n", f);
printf("8: %g\n", f);
printf("9: %.15f\n", d);
printf("10: %d\n", f);  // Wrong type!
```

a) Show the output for lines 1-9 (use underscores for spaces).  
b) What happens on line 10? Why?  
c) What's the difference between %f, %e, and %g?  
d) When would you use each format specifier?

---

### Question 6.3 (5 points)
Advanced scanf patterns:

```c
// Pattern 1
int a, b, c;
scanf("%d,%d,%d", &a, &b, &c);
// User types: 1,2,3

// Pattern 2
char str[10];
scanf("%s", str);
// User types: Hello World

// Pattern 3
char name[20];
scanf("%[^\n]", name);
// User types: John Doe

// Pattern 4
int n;
char ch;
scanf("%d %c", &n, &ch);
// User types: 42 A

// Pattern 5
scanf(" %c", &ch);  // Note the space!
```

a) What does Pattern 1 expect? What if user types "1 2 3"?  
b) What gets stored in str for Pattern 2?  
c) What does `%[^\n]` mean in Pattern 3?  
d) Why does Pattern 4 work correctly without a space before %c?  
e) Explain what the space before %c does in Pattern 5.

---

### Question 6.4 (5 points)
This program has multiple I/O bugs:

```c
#include <stdio.h>

int main(void) {
    int age;
    float height;
    char name[50];
    char gender;
    
    printf("Enter your name: ");
    scanf("%s", name);
    
    printf("Enter your age: ");
    scanf("%d", age);
    
    printf("Enter your height (m): ");
    scanf("%f", &height);
    
    printf("Enter gender (M/F): ");
    scanf("%c", &gender);
    
    printf("Name: %s, Age: %d, Height: %.2f, Gender: %c\n",
           name, age, height, gender);
    
    return 0;
}
```

a) Identify ALL the bugs.  
b) What would happen when running this (trace potential crashes)?  
c) Provide corrected code.  
d) What happens if the user enters "John Doe" for name?

---

## PART 7: Algorithm Analysis and Optimization (30 points)

### Question 7.1 (8 points)
Analyze the time and space complexity:

```c
// Algorithm 1
void mystery1(int n) {
    for (int i = 1; i < n; i *= 2) {
        for (int j = 0; j < i; j++) {
            printf("*");
        }
    }
}

// Algorithm 2
void mystery2(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = n; j > 0; j /= 2) {
            printf("*");
        }
    }
}

// Algorithm 3
void mystery3(int n) {
    if (n <= 0) return;
    printf("*");
    mystery3(n / 2);
    mystery3(n / 2);
}

// Algorithm 4
void mystery4(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < j; k++) {
                printf("*");
            }
        }
    }
}
```

For each algorithm:
a) What's the time complexity?  
b) Show your work (don't just guess).  
c) What's the space complexity (considering recursion stack)?

---

### Question 7.2 (7 points)
You need to find if an array contains duplicates. Compare these approaches:

```c
// Approach 1: Brute Force
bool has_dup_v1(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j])
                return true;
        }
    }
    return false;
}

// Approach 2: Sort First
bool has_dup_v2(int arr[], int n) {
    sort(arr, n);  // Assume O(n log n)
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] == arr[i + 1])
            return true;
    }
    return false;
}

// Approach 3: ???
// Can you do better with limited additional space?
```

a) What's the time complexity of Approach 1?  
b) What's the time complexity of Approach 2?  
c) For n=1000, approximately how many comparisons does each make?  
d) Approach 2 modifies the array - why might this be unacceptable?  
e) Design Approach 3 that's O(n) time with O(n) space.

---

### Question 7.3 (8 points)
Optimize this prime checking function:

```c
// Version 1: Naive
bool is_prime_v1(int n) {
    if (n < 2) return false;
    for (int i = 2; i < n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

// Your optimized versions:
// Version 2: ???
// Version 3: ???
```

a) What's the time complexity of Version 1?  
b) Write Version 2 that's O(√n) - check only up to sqrt(n).  
c) Write Version 3 that's even faster (skip even numbers).  
d) For n=1,000,000, how many iterations does each version perform worst case?  
e) Calculate the speedup factor from V1 to V3.  
f) Can you go faster than O(√n) for a single number check?

---

### Question 7.4 (7 points)
Memory vs Speed tradeoff:

You need to compute Fibonacci numbers repeatedly:

```c
// Approach 1: Recursive (slow)
int fib_recursive(int n) {
    if (n <= 1) return n;
    return fib_recursive(n - 1) + fib_recursive(n - 2);
}

// Approach 2: Iterative (faster, less memory)
int fib_iterative(int n) {
    if (n <= 1) return n;
    int prev = 0, curr = 1;
    for (int i = 2; i <= n; i++) {
        int next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}

// Approach 3: Memoized (fastest for multiple calls)
// Implement this!
```

a) What's the time complexity of Approach 1? (Hint: It's exponential!)  
b) What's the time complexity of Approach 2?  
c) Implement Approach 3 using an array to cache results.  
d) For computing fib(40), estimate the speedup of A2 vs A1.  
e) When is the memory cost of A3 worth it?

---

## PART 8: Debugging and Edge Cases (25 points)

### Question 8.1 (8 points)
Each code snippet has a subtle bug. Find and fix them:

```c
// Bug 1
unsigned int factorial(int n) {
    unsigned int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

// Bug 2
int find_max(int arr[], int size) {
    int max = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

// Bug 3
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

// Bug 4
char* get_string(void) {
    char buffer[100];
    scanf("%s", buffer);
    return buffer;
}

// Bug 5
int divide(int a, int b) {
    return a / b;
}

// Bug 6
for (unsigned int i = 10; i >= 0; i--) {
    printf("%u ", i);
}
```

For each bug:
a) Describe the bug and when it manifests.  
b) Provide corrected code.  
c) Explain why the bug is dangerous.

---

### Question 8.2 (8 points)
Write a robust `string_to_int` function:

```c
int string_to_int(const char *str, int *result) {
    // Return 0 on failure, 1 on success
    // Store converted value in *result
    
    // Must handle:
    // - NULL pointer
    // - Empty string
    // - Leading/trailing whitespace
    // - Sign (+ or -)
    // - Invalid characters
    // - Overflow (result > INT_MAX)
    // - Underflow (result < INT_MIN)
    
    // Your implementation
}
```

Test cases your function must pass:
- `"123"` → success, result=123
- `"  -456  "` → success, result=-456
- `"abc"` → failure
- `"123abc"` → failure
- `"2147483648"` → failure (overflow)
- `"-2147483649"` → failure (underflow)
- `""` → failure
- `NULL` → failure

Write the complete function!

---

### Question 8.3 (9 points)
Fix this buggy binary search:

```c
int binary_search(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            left = mid;
        else
            right = mid;
    }
    
    return -1;
}
```

a) This has THREE bugs. Identify each one.  
b) Test case that would fail: `arr = {1,2,3,4,5}, target = 5`  
c) Trace through and show where it fails.  
d) Provide corrected code.  
e) What's the time complexity?  
f) What happens if the array isn't sorted?

---

## PART 9: Comprehensive Problem Solving (30 points)

### Question 9.1 (10 points)
Write a function that reverses an integer:

```c
int reverse_int(int n) {
    // reverse(123) → 321
    // reverse(-123) → -321
    // reverse(120) → 21
    // reverse(0) → 0
    
    // Must handle:
    // - Negative numbers
    // - Trailing zeros
    // - Overflow detection
    
    // Your implementation
}
```

a) Write the complete function.  
b) What happens if reversing would overflow? (e.g., reverse(1463847412))  
c) How do you detect overflow before it happens?  
d) Should reverse(INT_MIN) return anything? Why is it problematic?

---

### Question 9.2 (10 points)
Implement a safe string copy:

```c
int safe_strcpy(char *dest, const char *src, size_t dest_size) {
    // Copy src to dest, but never overflow dest buffer
    // Return: number of chars copied (excluding null terminator)
    //         -1 on error
    
    // Must handle:
    // - NULL pointers
    // - dest_size = 0
    // - src longer than dest
    // - Proper null termination
    
    // Your implementation
}
```

Test cases:
- `safe_strcpy(dest, "hello", 10)` → returns 5
- `safe_strcpy(dest, "hello", 3)` → returns 2, dest="he\0"
- `safe_strcpy(dest, NULL, 10)` → returns -1
- `safe_strcpy(NULL, "hello", 10)` → returns -1

Write and test!

---

### Question 9.3 (10 points)
Create a number guessing game analyzer:

```c
// Analyze the optimal strategy for guessing a number 1-100
// Using binary search strategy

typedef struct {
    int min_guesses;   // Best case
    int max_guesses;   // Worst case
    int avg_guesses;   // Average case
} GuessStats;

GuessStats analyze_guessing_game(int range_start, int range_end) {
    // Calculate statistics for optimal binary search strategy
    // Your implementation
}
```

a) Implement the function.  
b) For range 1-100, what are min, max, and average guesses?  
c) Prove mathematically that max_guesses = ceiling(log₂(n)).  
d) How does doubling the range affect the number of guesses?

---

## PART 10: Mastery Challenge (Bonus 20 points)

### Bonus 1 (10 points)
Write a function that detects if a 32-bit integer is a power of 2:

```c
bool is_power_of_two(unsigned int n) {
    // Return true if n is 1, 2, 4, 8, 16, 32, ...
    // Your implementation (hint: use bit manipulation!)
}
```

a) Implement in ONE line using bit operations.  
b) Explain WHY it works (bit pattern analysis).  
c) Does it work for n=0? Should it?  
d) Extend it: Write `next_power_of_two(n)` that rounds up to nearest power of 2.

---

### Bonus 2 (10 points)
The infamous swap without temp variable:

```c
void swap_xor(int *a, int *b) {
    // Swap using only XOR operations
    // No temp variable!
    // Your implementation
}
```

a) Implement the XOR swap.  
b) Explain why it works (use truth table).  
c) When does this fail catastrophically? (Hint: aliasing)  
d) Why is this usually a BAD idea in practice?  
e) Demonstrate the failure case with code.

---

## Answer Instructions

**For each section:**
- Show your work and reasoning
- Don't just give answers - explain WHY
- Test your code mentally with edge cases
- Consider overflow, underflow, and undefined behavior
- Think about portability

**Self-Assessment After Completion:**
1. Which sections were easiest?
2. Which sections exposed gaps?
3. What concepts need more review?
4. Are you ready for chapters 7-9?

---

## Good Luck! 🚀

This test covers everything we've discussed plus advanced challenges. Take your time, think carefully, and show your understanding. A score above 80% means you've truly mastered C fundamentals!

Remember: The goal isn't just to pass, but to deeply understand every concept. If you struggle with a question, that's valuable information about what to study more!

**See you in 1-2 weeks for grading!** 💪
