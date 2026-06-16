# C Programming Theory Test - Chapters 1-6
## K.N. King's Modern C - Advanced Theory Assessment

**Time:** 90 minutes (recommended)  
**Instructions:** Answer all questions. Show your reasoning for conceptual questions.

---

## Section 1: Language Fundamentals & Compilation (20 points)

### Question 1.1 (4 points)
Explain the difference between a compiler and an interpreter. Why is C typically compiled rather than interpreted? What are the advantages and disadvantages of this approach?

---

### Question 1.2 (4 points)
Consider this compilation command: `gcc -Wall -Wextra -std=c99 -O2 program.c -o program`

Explain what each flag does and why each one matters. What would happen if you omitted `-o program`?

---

### Question 1.3 (4 points)
What is the difference between a syntax error, a semantic error, and a runtime error? Give an example of each that could occur in a C program.

---

### Question 1.4 (4 points)
A student writes this code:
```c
#include <stdio.h>

int main(void)
{
    printf("Hello, World!")
    return 0;
}
```

The program won't compile. Identify the error and explain why the compiler cannot proceed. Is this a syntax error or a semantic error? What would the compiler's error message likely indicate?

---

### Question 1.5 (4 points)
Explain the difference between `#include <stdio.h>` and `#include "myheader.h"`. When would you use each form, and where does the preprocessor search for these files?

---

## Section 2: Types, Variables, and Memory (25 points)

### Question 2.1 (5 points)
Consider these variable declarations:
```c
int x = 5;
float y = 5.0f;
double z = 5.0;
char c = '5';
```

a) How much memory (in bytes) does each variable occupy on a typical 64-bit system?  
b) What is the actual bit pattern stored for `c`?  
c) Why does `y` have an `f` suffix but `z` doesn't?  
d) What would happen if you wrote `char c = 5;` instead? Would it compile? What value would it represent?

---

### Question 2.2 (5 points)
Analyze this code:
```c
int a = 5, b = 2;
float result1 = a / b;
float result2 = (float)a / b;
float result3 = a / (float)b;
float result4 = (float)(a / b);
```

What is the value of each `result` variable? Explain the differences and the role of type casting. Which lines demonstrate implicit vs. explicit type conversion?

---

### Question 2.3 (5 points)
A programmer declares: `const int SIZE = 100;` and later uses `#define LIMIT 100`.

a) What is the fundamental difference between these two approaches?  
b) When does each get processed (compile-time vs. run-time vs. preprocessing)?  
c) Which one has type-checking? Why might this matter?  
d) Can you take the address of `SIZE`? Can you take the address of `LIMIT`? Why or why not?

---

### Question 2.4 (5 points)
Consider this code:
```c
short s = 32767;
s = s + 1;
printf("%d\n", s);
```

a) What value gets printed on most systems? Why?  
b) What is this phenomenon called?  
c) Does the C standard guarantee this behavior?  
d) How could you detect this problem before it happens?

---

### Question 2.5 (5 points)
Explain the difference between these three concepts:
- Uninitialized variables
- Undefined behavior
- Implementation-defined behavior

Give an example of code that demonstrates each. Why is undefined behavior particularly dangerous?

---

## Section 3: Expressions and Operators (20 points)

### Question 3.1 (5 points)
Evaluate these expressions and explain the order of operations:

a) `5 + 3 * 2`  
b) `(5 + 3) * 2`  
c) `10 / 3 * 3`  
d) `10 * 3 / 3`  
e) `10.0 / 3 * 3`

For (c) and (d), explain why the results differ (if they do) and what this reveals about operator associativity.

---

### Question 3.2 (5 points)
Consider this code:
```c
int x = 5;
int y = ++x + x++;
```

a) What are the final values of `x` and `y`?  
b) Is this code guaranteed to produce the same result on all C compilers? Why or why not?  
c) What is a "sequence point" and how does it relate to this problem?  
d) Rewrite this code to achieve deterministic behavior while computing the same intended result.

---

### Question 3.3 (5 points)
Given: `int a = -5; unsigned int b = 5;`

Analyze: `if (a + b > 0)`

a) What happens when you add a signed and unsigned integer?  
b) What value does `a + b` produce?  
c) Does the condition evaluate to true or false?  
d) Why is this potentially dangerous?  
e) How should this be written to avoid problems?

---

### Question 3.4 (5 points)
Explain the difference between:
- `x = y = 0;`
- `x == y`
- `x = (y == 0);`

What is the value and type of each complete expression? In the third example, what value does `x` receive if `y` is 5?

---

## Section 4: Control Flow (20 points)

### Question 4.1 (5 points)
Compare and contrast:
```c
// Version A
if (x > 0)
    if (y > 0)
        printf("Both positive\n");
else
    printf("X is not positive\n");

// Version B
if (x > 0) {
    if (y > 0)
        printf("Both positive\n");
} else
    printf("X is not positive\n");
```

a) Are these equivalent? If not, when do they behave differently?  
b) What problem does this illustrate?  
c) What is the C standard's rule for resolving this?  
d) What is the best practice to avoid confusion?

---

### Question 4.2 (5 points)
A student writes:
```c
switch (grade) {
    case 'A':
    case 'B':
        printf("Good\n");
    case 'C':
        printf("Average\n");
    case 'D':
    case 'F':
        printf("Poor\n");
}
```

a) If `grade` is 'B', what output is produced?  
b) What is this phenomenon called?  
c) Is this a bug or could it be intentional design?  
d) How would you fix it to print only "Good" for grades A and B?

---

### Question 4.3 (5 points)
Analyze these loop constructs:
```c
// Loop 1
for (i = 0; i < 10; i++)
    ;

// Loop 2
while (i < 10);
    i++;

// Loop 3
do {
    i++;
} while (i < 10);
```

For each loop, assuming `i` starts at 0:
a) How many times does the loop body execute?  
b) What is the final value of `i`?  
c) Which loops contain errors or problematic code?

---

### Question 4.4 (5 points)
Consider this code:
```c
int sum = 0;
for (int i = 0; i <= 100; i++)
    sum += i;
```

a) This code looks correct but has a subtle issue on some older compilers. What is it?  
b) In which C standard (C89, C99, C11) did declaring variables in the `for` loop initialization become legal?  
c) What is the scope of the variable `i`?  
d) Rewrite this loop to be compatible with C89.

---

## Section 5: Input/Output & Formatting (15 points)

### Question 5.1 (5 points)
Examine this code:
```c
int x;
scanf("%d", x);  // Missing something!
```

a) What is wrong with this code?  
b) What happens when this runs?  
c) Why does C require the `&` operator here?  
d) What is the difference between `x` and `&x` in terms of what they represent in memory?

---

### Question 5.2 (5 points)
Consider these `printf` statements:
```c
int n = 12345;
printf("%d\n", n);    // Line 1
printf("%5d\n", n);   // Line 2
printf("%10d\n", n);  // Line 3
printf("%-10d\n", n); // Line 4
printf("%05d\n", n);  // Line 5
```

For each line, show exactly what output is produced (use underscores to represent spaces if helpful). Explain what each format specifier modifier does.

---

### Question 5.3 (5 points)
A programmer needs to read input but encounters issues:

```c
int age;
char initial;

printf("Enter age: ");
scanf("%d", &age);
printf("Enter initial: ");
scanf("%c", &initial);
```

When run, the program doesn't wait for the initial input. It immediately continues.

a) Why does this happen?  
b) What character is actually stored in `initial`?  
c) Provide two different solutions to fix this problem.  
d) Which solution is more robust and why?

---

## Section 6: Advanced Concepts (20 points)

### Question 6.1 (7 points)
Consider this function:
```c
int mystery(int n) {
    int result = 1;
    while (n > 0) {
        result = result * n;
        n = n - 1;
    }
    return result;
}
```

a) What mathematical operation does this function compute?  
b) Trace the execution for `mystery(5)` showing the values of `result` and `n` after each iteration.  
c) What happens if you call `mystery(0)`? Is this correct behavior?  
d) What happens if you call `mystery(-3)`? Is there a problem?  
e) For large values of `n` (like 20), what problem might occur?

---

### Question 6.2 (6 points)
Compare these three code snippets:

```c
// Snippet A
int i;
for (i = 0; i < n; i++) {
    // process
}

// Snippet B
for (int i = 0; i < n; i++) {
    // process
}

// Snippet C
int i = 0;
while (i < n) {
    // process
    i++;
}
```

a) In which snippet(s) is `i` still accessible after the loop ends?  
b) Which style is generally preferred and why?  
c) Are there scenarios where you would prefer snippet C over A or B?  
d) What happens if you accidentally forget `i++` in snippet C?

---

### Question 6.3 (7 points)
Analyze this code for correctness and efficiency:

```c
// Program to check if a number is prime
int n;
printf("Enter a number: ");
scanf("%d", &n);

int is_prime = 1;
for (int i = 2; i < n; i++) {
    if (n % i == 0) {
        is_prime = 0;
    }
}

if (is_prime)
    printf("%d is prime\n", n);
else
    printf("%d is not prime\n", n);
```

a) Does this code correctly identify prime numbers? Test your reasoning with n=7 and n=9.  
b) What is the time complexity of this algorithm?  
c) The code has a performance issue. How could it be optimized without changing the algorithm's correctness?  
d) What happens if the user enters n=1? Is that correct behavior? (Is 1 prime?)  
e) What happens if the user enters n=2? Is that correct?  
f) Rewrite the code to fix all identified issues.

---

## Bonus Section: Tricky Scenarios (10 bonus points)

### Bonus 1 (5 points)
What does this code print?
```c
int x = 1;
if (x = 0)
    printf("A\n");
else
    printf("B\n");
```

a) Explain why it prints what it prints.  
b) What was the programmer likely trying to do?  
c) How can modern compilers help catch this error?

---

### Bonus 2 (5 points)
Consider:
```c
float sum = 0.0;
for (int i = 0; i < 1000000; i++)
    sum += 0.1;
printf("%.10f\n", sum);
```

a) Theoretically, what should `sum` equal?  
b) What does it actually equal (approximately)?  
c) Why is there a discrepancy?  
d) What is this fundamental problem with floating-point arithmetic called?  
e) How could you minimize this error?

---

## Answer Key Instructions

When complete, review your answers carefully. For each question:
- Have you explained the "why" not just the "what"?
- Have you demonstrated understanding of underlying concepts?
- Have you considered edge cases and potential problems?

**Scoring Guide:**
- 90-100: Excellent understanding of C fundamentals
- 80-89: Strong grasp with minor gaps
- 70-79: Good foundation, needs review in some areas
- 60-69: Passing, but significant review needed
- Below 60: Major concepts need reinforcement

---

## Self-Assessment Questions

After completing the test, reflect on:
1. Which questions were most challenging?
2. Which concepts need more review?
3. Did you understand the "why" or just memorize the "what"?
4. Can you explain these concepts to someone else?

Good luck! This test is designed to be challenging - it's meant to push your understanding beyond simple recall.
