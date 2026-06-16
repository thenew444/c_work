# CHAPTER 1-6 ULTIMATE TEST
## K.N. King Modern C Programming - Comprehensive Assessment

**Total Points: 135**  
**Time: 90-120 minutes**  
**Passing: 108+ points (80%)**

---

## PART 1: FUNDAMENTALS (20 points)

### Q1.1 (5 points)
What will this program output?
```c
#include <stdio.h>

int main(void) {
    int x = 5;
    printf("%d\n", x++);
    printf("%d\n", ++x);
    printf("%d\n", x);
    return 0;
}
```

### Q1.2 (5 points)
What's wrong with this code? How would you fix it?
```c
#include <stdio.h>

int main(void) {
    int a;
    printf("Enter a number: ");
    scanf("%d" &a);
    printf("You entered: %d\n", a);
    return 0;
}
```

### Q1.3 (5 points)
Write the output of this program:
```c
#include <stdio.h>

int main(void) {
    int a = 10, b = 20, c;
    c = a > b ? a : b;
    printf("%d\n", c);
    return 0;
}
```

### Q1.4 (5 points)
What is the value of `result`?
```c
int x = 7;
int result = x / 2 * 3;
```
Explain the order of operations.

---

## PART 2: SIGNED/UNSIGNED MIXING (25 points)

### Q2.1 (8 points)
What will this print and WHY?
```c
int a = -1;
unsigned int b = 1;

if (a < b)
    printf("A\n");
else
    printf("B\n");
```

### Q2.2 (8 points)
Fix this buggy code that's supposed to count down:
```c
unsigned int i;
for (i = 10; i >= 0; i--) {
    printf("%u\n", i);
}
```
Why does the original code fail? What's your fix?

### Q2.3 (9 points)
For each comparison, mark SAFE or DANGEROUS and explain why:
```c
int x = -10;
unsigned int y = 5;

// a) x < y
// b) x < (int)y  
// c) (long)x < (long)y
```

---

## PART 3: TYPE CASTING & CONVERSIONS (20 points)

### Q3.1 (7 points)
What's the difference between these two?
```c
int a = 50000, b = 50000;

// Version 1:
long result1 = (long)(a * b);

// Version 2:
long result2 = (long)a * (long)b;
```
If `a * b` would overflow an int, which version works correctly?

### Q3.2 (6 points)
What will this print?
```c
int x = 5;
int y = 2;
float result = x / y;
printf("%.2f\n", result);
```
How would you fix it to print `2.50`?

### Q3.3 (7 points)
Without using a calculator, explain what happens when you assign `-1` to an `unsigned int`.
What value does it become and why?

---

## PART 4: FLOATING-POINT BASICS (15 points)

### Q4.1 (5 points)
What's the problem with this comparison?
```c
float a = 0.1f + 0.2f;
float b = 0.3f;

if (a == b)
    printf("Equal\n");
else
    printf("Not equal\n");
```

### Q4.2 (5 points)
Fix the comparison from Q4.1 using an epsilon value.

### Q4.3 (5 points)
What will this print and why might it be wrong?
```c
float x = 0.1f;
int count = 0;
while (x < 1.0f) {
    x += 0.1f;
    count++;
}
printf("%d\n", count);
```

---

## PART 5: SCANF & INPUT HANDLING (20 points)

### Q5.1 (7 points)
What happens when the user types "abc" as input?
```c
int num;
printf("Enter number: ");
scanf("%d", &num);
printf("You entered: %d\n", num);
```
Explain what happens to: (a) the buffer, (b) scanf's return value, (c) the variable `num`.

### Q5.2 (8 points)
Write code to safely read an integer with proper error handling:
- Check if scanf succeeded
- Clear the input buffer if it fails
- Re-prompt on invalid input (loop until valid)

### Q5.3 (5 points)
What's the difference between these two when reading a character after an integer?
```c
// Version 1:
scanf("%d", &num);
scanf("%c", &ch);

// Version 2:
scanf("%d", &num);
scanf(" %c", &ch);  // Note the space
```

---

## PART 6: LOOPS & CONTROL FLOW (25 points)

### Q6.1 (8 points)
What's the output?
```c
for (int i = 0; i < 5; i++) {
    if (i == 2) continue;
    if (i == 4) break;
    printf("%d ", i);
}
printf("\n");
```

### Q6.2 (8 points)
Write a loop that prints squares from 1 to 100: `1 4 9 16 25 ... 100`

Use the MOST EFFICIENT method (hint: you can compute the next square by adding consecutive odd numbers, like you saw in Chapter 6's square.c example).

### Q6.3 (9 points)
What's the time complexity (Big-O) of each loop?
```c
// Loop A:
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        printf("*");
    }
}

// Loop B:
for (int i = 0; i < n; i++) {
    for (int j = i; j < n; j++) {
        printf("*");
    }
}

// Loop C:
for (int i = 0; i < n; i++) {
    for (int j = 0; j < i; j++) {
        printf("*");
    }
}
```

---

## PART 7: SWITCH & CONDITIONALS (15 points)

### Q7.1 (8 points)
What will this print when `grade = 'B'`?
```c
char grade = 'B';

switch(grade) {
    case 'A':
        printf("Excellent\n");
    case 'B':
        printf("Good\n");
    case 'C':
        printf("Average\n");
        break;
    default:
        printf("Poor\n");
}
```
Explain what's happening.

### Q7.2 (7 points)
Write a switch statement that prints the number of days in a month.
- Input: month number (1-12)
- Output: 28 for Feb, 30 for Apr/Jun/Sep/Nov, 31 for others
- Handle invalid input (print error message)

---

## PART 8: DEBUGGING & ANALYSIS (15 points)

### Q8.1 (8 points)
This code is supposed to calculate factorial, but has a problem. What happens when you call `factorial(20)` and why?
```c
int factorial(int n) {
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result = result * i;
    }
    return result;
}
```
Suggest a fix.

### Q8.2 (7 points)
What's wrong with this code?
```c
int sum = 0;
int i = 1;

while (i <= 100)
    sum += i;
    i++;

printf("%d\n", sum);
```
Fix it.

---

## PART 9: COMPREHENSIVE PROBLEM (20 points)

### Q9.1 (20 points)
Write a complete program that:
1. Prompts the user for a positive integer n
2. Calculates the sum: 1 + 1/2 + 1/3 + 1/4 + ... + 1/n (using doubles for precision)
3. Validates input (reject zero and negative numbers)
4. Handles invalid non-numeric input (clear buffer and re-prompt)
5. Prints the result with 6 decimal places

Your code should:
- Have a loop that continues until valid input is received
- Properly clear the input buffer after scanf
- Use appropriate types (double for the sum)

---

## BONUS SECTION (15 points)

### B1 (8 points)
Explain what's wrong with this macro and what it will actually print:
```c
#define SQUARE(x) x * x

int main(void) {
    int result = SQUARE(3 + 2);
    printf("%d\n", result);  
    return 0;
}
```
What should the macro be to work correctly?

### B2 (7 points)
Using the Euclidean algorithm, trace through the steps to find GCD(48, 18).
Show each iteration of the algorithm.

---

## SCORING GUIDE

**Total: 135 points (120 base + 15 bonus)**

- **120-135 (89%+):** Mastery - Ready for Chapter 7! 🌟
- **108-119 (80-88%):** Strong - Minor review recommended 💪
- **96-107 (71-79%):** Good - Review gap areas 👍
- **Below 96:** Additional review needed 📚

---

**Take your time. Think through each problem. Show your work.**

**When finished, send me your answers and I'll grade thoroughly with detailed feedback!**

**Good luck - you've got this!** 🚀
