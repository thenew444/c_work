# C Programming Theory Test - Chapters 1-6
## K.N. King's Modern C - Advanced Theory Assessment

**Time:** 90 minutes (recommended)  
**Instructions:** Answer all questions. Show your reasoning for conceptual questions.

---

## Section 1: Language Fundamentals & Compilation (20 points)

### Question 1.1 (4 points)
Explain the difference between a compiler and an interpreter. Why is C typically compiled rather than interpreted? What are the advantages and disadvantages of this approach?

---

Compiled languages are translated to machine code that a computer can understand and execute. Interpreted languages are translated to bytecode that runs on a virtual machine. 
Compiled languages execute much faster but are slower to compile.

### Question 1.2 (4 points)
Consider this compilation command: `gcc -Wall -Wextra -std=c99 -O2 program.c -o program`

Explain what each flag does and why each one matters. What would happen if you omitted `-o program`?

---

gcc is GNU compiler collection. -Wall includes all warnings -Wextra includes extra warnings that aren't include with -Wall -std=c99 specifies the version of C that is being used.
not sure what the -02 is program.c is the source file for the compilation. -o sets the name of the binary to program. without it the name defaults to a.

### Question 1.3 (4 points)
What is the difference between a syntax error, a semantic error, and a runtime error? Give an example of each that could occur in a C program.

---

a syntax error is code that the compiler cant understand or is missing a crucial token for that the compiler needs. a semantic error is an error in the formatting of code or goes against 
C coding conventions. a runtime error is an error that the compler doesnt catch and happens while the code is executing.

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

#include <stdio.h>

int main(void)
{
    printf("Hello, World!");
    return 0;
}

thisis a syntax error. the compiler would give the lin number and missing semicolon.

### Question 1.5 (4 points)
Explain the difference between `#include <stdio.h>` and `#include "myheader.h"`. When would you use each form, and where does the preprocessor search for these files?

---

header files in <> are part of the standard library. header files in "" are custom made header files that are local to the working directory.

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

a. an int is 4 bytes, a float is 4 bytes, a double is 8 bytes, a char is 1 byte
b. 53 in decimal or 00110101 in binaray
c. because values with a decimal point default to type double...adding the f tells the compiler that it is actually a float value
d.it would compile but it would represent 'ENQ'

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

result1 = 2.0
5 and 2 are treated as integers so the result is truncated
result2 = 2.5
result3 = 2.5
castint float on one value will cause the expression to treat a and b as floats. therefore not truncating
result4 = 2.0
the division happens before the type casting so it truncates

### Question 2.3 (5 points)
A programmer declares: `const int SIZE = 100;` and later uses `#define LIMIT 100`.

a) What is the fundamental difference between these two approaches?  
b) When does each get processed (compile-time vs. run-time vs. preprocessing)?  
c) Which one has type-checking? Why might this matter?  
d) Can you take the address of `SIZE`? Can you take the address of `LIMIT`? Why or why not?

---

a. const int SIZE creates a variable that is stored in memory. #define LIMIT just replaces any LIMIT tag to 100 in the preproseecing phase.
b. const int would be during compile time and #define would be during preprocessing
c. const int has type checking. it would treat the value 100 as an int. it could matter cause 100 would be definie but the code that is relevant to it...const int is predefined as an int
d. you can take the address of Size because it actual exist in memory. LIMIT doesnt exist in memory it is just a placeholder to tell the preprocessor that 100 should be here in its place.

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

a. im thinking it would wrap around to -32767 as 32767 is its limit
b. wrapping or overflowing
c. I think it may be undefined
d. setting limit checks in the code

### Question 2.5 (5 points)
Explain the difference between these three concepts:
- Uninitialized variables
- Undefined behavior
- Implementation-defined behavior

Give an example of code that demonstrates each. Why is undefined behavior particularly dangerous?

---

uninitilized variables that are decalred but not giving a value. global variables are given the value of 0 but local values will have whatever value is already at the given address
undefined behaviour is code that cant be guareented to work a certain way and may do deferrent things depend on the operating system and compiler type. best to avoid this at all cost.
implementation-defined behavious is behaviour that is known and documented code that can act differntly on different systems or compilers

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

a. multiplication has precedence over adddition so it would be 3 * 2 = 6 + 5 = 11
b. brackets have precedence over everything so this would be 5+3=8*2=16
c. / and * have same precedence but are left associative so it goes 10/3=3(because it truncates)*3=9
d. 10*3=30/3=10
e. 10.0/3= 3.333333*3=9.999999 not sure what it would exactly be with rounding errors and how many decimal places but the result would be a double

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

a. It is undefined behaviour to have two assignment operators on the same value in one expression.
b. no because its undefined behaviour and should never be done this way
c. im not exactly sure but ++x would increment x first and then give its value while x++ would give its value to the expression and increment after the statement
d. 

int x = 5;
int y = x + ++x;
x++;

maybe also this:
int x = 5;
int y = (++x) + x++;

which would be y = 12; x = 7


### Question 3.3 (5 points)
Given: `int a = -5; unsigned int b = 5;`

Analyze: `if (a + b > 0)`

a) What happens when you add a signed and unsigned integer?  
b) What value does `a + b` produce?  
c) Does the condition evaluate to true or false?  
d) Why is this potentially dangerous?  
e) How should this be written to avoid problems?

---

a. not sure, does it type cast the uint to a regulat int?
b. 0
c. false
d. if it does convert an uint to a int it could cause wrapping/int overflow
e. not sure. declare both variables as ints rather than one uint

### Question 3.4 (5 points)
Explain the difference between:
- `x = y = 0;`
- `x == y`
- `x = (y == 0);`

What is the value and type of each complete expression? In the third example, what value does `x` receive if `y` is 5?

---

x = y = 0 has two assignment operators which are right associate so y = 0 and then x = 0
x == y is an equality operator and the expression would evualate to 1 if its true or 0 if false
x = (y == 0) the expression in the brackets evaluates to 0 or 1 and x is then assigned that value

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

a. version a the else belongs to the most recent if statement. version b the else belongs to the first if statement. A doesnt execute any code if the first IF expression is false. 
    B doesnt execute anything if the first expression is true and the second if false
b. this is a semantic problem
c. using curly brackets to tell the compiler the order of operations
d. use curly brackets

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

a.
Good
Average
Poor
b. not sure
c. its intentional design
d. add a break; statement after the printf("Good\n"); statement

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

a. 1. 10x 2. infinite. 3. 9x
b. 1. 10 2. 0 3. 10
c. loop 2 is an infinite loop because the statement is NULL so it doesnt increment i and will never reach the i++ statement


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

a. C89 you cant declare variables inside the brackets of a for loop.
b. in C99
c. local to the for loop
d. 
int sum = 0;
int i;
for (i = 0; i <= 100; i++)
    sum += i;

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

a. missing an address of operator
b. you get a segmentation fault, core dumped
c. because the function argument expects an address to assign the value of %d
d. x represents the value at some memory address. &x is the actuall address that x is stored at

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

Line 1 = 12345
Line 2 = 12345
Line 3 = -----12345
Line 4 = 12345-----
Line 5 = 12345

a number before d determines the min number of spaces to use. a negatibe int means that the value will be on the left of the extra spaces if any. the 05 will fill in 0's where there would normally be spaces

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

a. maybe there is already characters in the input buffer from code before? I done see a problem with the syntax
b. garbage data?
c. run a while (getchar() != '\n'); loop to clear the input buffer
d. i dont know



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

a. gives the product of n * each number below it until 0
b. loop1. resul = 5; n = 4 L2: result = 20; n = 3 L3: result = 60; n = 2 L4 result = 120; n = 1 L5 result = 120; n = 0
c. the loop doesnt execute and hte function returns the value 1
d. the same thing as answer c
e. the result could get too big and wrap the max value for an int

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

a. in snippit a and c
b. i would say b would be preferred unless you need to use i in later code. so it doesnt take up a memory slot for no reason.
c. A and C are essentially the same. you could use c over b if you need the i variable outside the loop
d. you get an infinite loop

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

a. yes it would
b. n^2
c. stop the iteration at the square root of n i * i < n
d. the loop doesnt run and %d is prime prints
e. same then as d. and yes its correct
f. 

int n;
printf("Enter a number: ");
scanf("%d", &n);

int is_prime = 1;
for (int i = 2; i * i < n; i++) {
    if (n % i == 0) {
        is_prime = 0;
    }
}

if (is_prime)
    printf("%d is prime\n", n);
else
    printf("%d is not prime\n", n);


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

a. it prints B because x = 0 (which is an assignment operator) returns the value 0 which is a false expression
b. they meant x == 0
c. it would point out the assignment operator where it expects to see an equality operator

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

a. 100000
b. im not sure but im guessing rounding errors are involved
c. rounding errors
d. rounding errors
e. you could convert your decimal by times it by ten until its a whole number then convert it to an int of whatever size and then do the arithmetic and then convert back done to the proper decimal place as a float 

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
