# CHAPTER 7 TEST - BASIC TYPES
## K.N. King Modern C Programming

**Total Points: 75**  
**Time: 30-45 minutes**  
**Passing: 60+ points (80%)**

---

## PART 1: TYPE SIZES & PORTABILITY (15 points)

### Q1.1 (5 points)
On a system where `int` is 16-bit and `long` is 32-bit, what happens when you execute this code?
```c
int i = 40000;
printf("%d\n", i);
```
What value prints and why?

### Q1.2 (5 points)
Why is this code non-portable?
```c
int count = 100000;
```
How would you fix it to guarantee it works on all systems?

### Q1.3 (5 points)
Complete this table for a typical 32-bit system:

| Type | Size (bytes) | Minimum Value | Maximum Value |
|------|--------------|---------------|---------------|
| char | ? | ? | ? |
| int | ? | ? | ? |
| unsigned int | ? | ? | ? |

---

## PART 2: SIGNED/UNSIGNED OPERATIONS (20 points)

### Q2.1 (7 points)
What does this print and WHY?
```c
int i = -1;
unsigned int u = 2;

if (i < u)
    printf("Less\n");
else
    printf("Greater\n");
```

### Q2.2 (6 points)
This loop is supposed to count down from 10 to 0. What's wrong?
```c
unsigned int i;
for (i = 10; i >= 0; i--) {
    printf("%u\n", i);
}
```
Fix it TWO different ways.

### Q2.3 (7 points)
Given:
```c
int x = -5;
unsigned int y = 10;
long result = x + y;
```

What is the type of the expression `x + y` BEFORE assignment?  
What is the value stored in `result`?  
Show your work.

---

## PART 3: TYPE CONVERSIONS (20 points)

### Q3.1 (8 points)
For each expression, give the TYPE and VALUE:
```c
int i = 7;
float f = 3.5f;
double d = 2.0;

a. i / 2 * f
b. (int)f + i
c. f + d
d. (int)(i / 2.0)
```

### Q3.2 (6 points)
What's the difference between these two?
```c
int a = 50000, b = 50000;

long result1 = (long)(a * b);
long result2 = (long)a * b;
```
Which one is safe if `a * b` overflows an `int`? Why?

### Q3.3 (6 points)
True or False (explain your answer):

When you convert from `int` to `unsigned int`, the binary representation changes.  
When you convert from `int` to `float`, the binary representation changes.

---

## PART 4: FLOATING-POINT (10 points)

### Q4.1 (5 points)
Why does this comparison fail?
```c
float x = 0.1f + 0.2f;
if (x == 0.3f)
    printf("Equal\n");  // Doesn't print!
```

### Q4.2 (5 points)
What will this code print and why?
```c
float f = 3.7f;
int i = (int)f;
printf("%d\n", i);
```
Does it round or truncate?

---

## PART 5: PRACTICAL CODING (10 points)

### Q5.1 (10 points)
Write a program that:
1. Reads two integers: numerator and denominator
2. Calculates the result as a `double` (using proper type conversion)
3. Prints the result with 2 decimal places

Example:
```
Input: 5 2
Output: 2.50

Input: 1 3
Output: 0.33
```

Requirements:
- Use proper type conversion (don't change variable types)
- Handle division correctly
- Print with exactly 2 decimal places

---

## BONUS SECTION (10 points)

### B1 (5 points)
Using `<stdint.h>`, create typedef aliases for:
- An 8-bit unsigned integer called `Byte`
- A 32-bit signed integer called `Int32`
- A 16-bit unsigned integer called `Address`

Write the code.

### B2 (5 points)
Given this code:
```c
#include <stdint.h>

int main(void) {
    uint8_t a = 255;
    uint8_t b = 1;
    uint8_t sum = a + b;
    
    printf("%u\n", sum);
    return 0;
}
```

What prints and why? Explain the promotion and conversion that occurs.

---

## SCORING GUIDE

**Total: 75 points (65 base + 10 bonus)**

- **68-75 (90%+):** Mastery - Ready for Chapter 8! 🌟
- **60-67 (80-89%):** Strong - Minor review suggested 💪
- **52-59 (70-79%):** Good - Review weak areas 👍
- **Below 52:** Additional review needed 📚

---

**Take your time. Show your work. Think through each problem carefully.**

**When finished, send me your answers and I'll grade thoroughly!**

**Good luck!** 🚀
