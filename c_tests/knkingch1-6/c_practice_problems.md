# C Programming Practice Problems
## Chapters 1-6 (K.N. King's Modern C)

---

## Problem Set 1: Variables, Types, and Basic I/O (Chapters 2-3)

### Problem 1.1: Temperature Converter (Easy)
Write a program that converts Fahrenheit to Celsius. The program should:
- Prompt the user to enter a temperature in Fahrenheit
- Calculate and display the temperature in Celsius
- Formula: C = (5.0/9.0) * (F - 32)

**Skills practiced:** `scanf`, `printf`, arithmetic operations, floating-point types

---

### Problem 1.2: Receipt Calculator (Easy-Medium)
Write a program that calculates the total cost of a purchase with tax. The program should:
- Ask for the item price
- Ask for the tax rate (as a percentage, e.g., 7.5 for 7.5%)
- Calculate and display the tax amount
- Display the total cost
- Format all monetary values to 2 decimal places

**Skills practiced:** formatted output with `printf`, arithmetic, working with percentages

---

### Problem 1.3: Circle Calculator (Medium)
Write a program that takes a circle's radius and calculates:
- Circumference (2πr)
- Area (πr²)
- Volume of a sphere with that radius (4/3 πr³)

Display all results with 2 decimal places. Use `#define` for π (3.14159).

**Skills practiced:** `#define`, multiple calculations, formatted output

---

## Problem Set 2: Expressions and Operators (Chapter 4)

### Problem 2.1: Digit Reverser (Medium)
Write a program that reads a three-digit integer and prints it in reverse. For example, if the input is 123, the output should be 321.

**Hint:** Use the `%` (modulo) and `/` (division) operators to extract individual digits.

**Skills practiced:** integer arithmetic, modulo operator, understanding integer division

---

### Problem 2.2: Time Converter (Medium)
Write a program that converts a total number of seconds into hours, minutes, and seconds. For example:
- Input: 3725 seconds
- Output: 1 hour(s), 2 minute(s), 5 second(s)

**Skills practiced:** integer division, modulo operator, multi-step calculations

---

### Problem 2.3: Bill Denominations (Medium-Hard)
Write a program that asks for a dollar amount and determines the smallest number of bills needed. Use $20, $10, $5, and $1 bills.

Example:
- Input: $93
- Output: $20 bills: 4, $10 bills: 1, $5 bills: 0, $1 bills: 3

**Skills practiced:** integer division, modulo, sequential calculations

---

## Problem Set 3: Selection Statements (Chapter 5)

### Problem 3.1: Grade Classifier (Easy)
Write a program that reads a numerical grade (0-100) and prints the letter grade:
- 90-100: A
- 80-89: B
- 70-79: C
- 60-69: D
- Below 60: F

Also, handle invalid input (numbers outside 0-100).

**Skills practiced:** `if-else` statements, logical conditions, input validation

---

### Problem 3.2: Leap Year Checker (Medium)
Write a program that determines if a year is a leap year. A year is a leap year if:
- It's divisible by 4, AND
- If it's divisible by 100, it must also be divisible by 400

Examples: 2000 is a leap year, 1900 is not, 2024 is, 2023 is not.

**Skills practiced:** compound conditions, logical operators (`&&`, `||`), modulo

---

### Problem 3.3: Triangle Validator (Medium-Hard)
Write a program that reads three sides of a triangle and determines:
1. If the three sides can form a valid triangle (sum of any two sides must be greater than the third)
2. If valid, classify it as: Equilateral (all sides equal), Isosceles (two sides equal), or Scalene (all sides different)

**Skills practiced:** nested `if` statements, multiple conditions, logical operators

---

### Problem 3.4: Tax Calculator with Brackets (Hard)
Write a program that calculates income tax based on these brackets:
- $0 - $10,000: 5% tax
- $10,001 - $30,000: 10% tax
- $30,001 - $60,000: 15% tax
- Above $60,000: 20% tax

Tax is calculated progressively (first $10K at 5%, next $20K at 10%, etc.).

Example: Income of $35,000 pays:
- $10,000 × 0.05 = $500
- $20,000 × 0.10 = $2,000
- $5,000 × 0.15 = $750
- Total tax: $3,250

**Skills practiced:** complex `if-else` chains, progressive calculations, careful logic

---

## Problem Set 4: Loops (Chapter 6)

### Problem 4.1: Sum Calculator (Easy)
Write a program that reads integers from the user until they enter 0, then displays:
- The sum of all numbers entered
- The count of numbers entered (excluding the 0)
- The average

**Skills practiced:** `while` loop, accumulator pattern, sentinel value

---

### Problem 4.2: Number Guessing Game (Medium)
Write a program that picks a random number between 1 and 100 (you can hard-code a number for now) and lets the user guess. After each guess, tell them if their guess is too high or too low. Count the number of guesses.

**Skills practiced:** `while` loop, conditional logic inside loops, counter variable

---

### Problem 4.3: Prime Number Checker (Medium)
Write a program that determines if a number is prime. A prime number is only divisible by 1 and itself.

**Hint:** Check if the number is divisible by any number from 2 to n-1 (or optimize by checking up to √n).

**Skills practiced:** `for` loop, `break` statement, algorithm design

---

### Problem 4.4: Fibonacci Sequence (Medium)
Write a program that prints the first N Fibonacci numbers, where N is entered by the user.

The Fibonacci sequence: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34...
(Each number is the sum of the previous two)

**Skills practiced:** `for` loop, maintaining multiple variables, sequence generation

---

### Problem 4.5: Multiplication Table (Easy-Medium)
Write a program that displays a multiplication table from 1 to N (user input). Format it nicely with proper spacing.

Example for N=5:
```
    1   2   3   4   5
    2   4   6   8  10
    3   6   9  12  15
    4   8  12  16  20
    5  10  15  20  25
```

**Skills practiced:** nested `for` loops, formatted output with field widths

---

### Problem 4.6: Interest Calculator (Medium-Hard)
Write a program that calculates how many years it takes for an investment to double given an annual interest rate (compound interest).

Formula: A = P(1 + r)^t where:
- A = final amount (double the principal)
- P = principal (initial investment)
- r = interest rate (as decimal)
- t = time in years

Use a loop to increment years until the amount doubles.

**Skills practiced:** `while` loop, compound calculations, loop termination conditions

---

### Problem 4.7: Perfect Number Finder (Hard)
A perfect number is a positive integer that equals the sum of its proper divisors (excluding itself). For example, 6 is perfect because 6 = 1 + 2 + 3.

Write a program that finds all perfect numbers up to N (user input). Test with N = 10000 (there are 4 perfect numbers below 10,000).

**Skills practiced:** nested loops, divisor finding, algorithmic thinking

---

## Challenge Problems (Combining Multiple Concepts)

### Challenge 1: Calculator Program
Create a simple calculator that:
- Displays a menu: +, -, *, /, q (quit)
- Reads two numbers
- Performs the operation
- Repeats until user quits
- Handles division by zero

**Skills practiced:** loops, switch statement, error handling, program structure

---

### Challenge 2: Number Pattern Printer
Write a program that prints this pattern (for n=5):
```
1
1 2
1 2 3
1 2 3 4
1 2 3 4 5
1 2 3 4
1 2 3
1 2
1
```

**Skills practiced:** nested loops, pattern recognition, loop control

---

### Challenge 3: GCD Calculator (Euclidean Algorithm)
Write a program that finds the Greatest Common Divisor (GCD) of two numbers using the Euclidean algorithm:
1. Divide the larger by the smaller, get the remainder
2. Replace the larger with the smaller, and the smaller with the remainder
3. Repeat until remainder is 0
4. The last non-zero remainder is the GCD

Example: GCD(48, 18) = 6

**Skills practiced:** `while` loop, algorithm implementation, variable swapping

---

## Tips for Practice

1. **Write the code yourself** - Don't just read the problems, type out complete solutions
2. **Test edge cases** - What happens with 0? Negative numbers? Very large numbers?
3. **Compile with warnings** - Use `gcc -Wall -Wextra` to catch potential issues
4. **Format your code** - Use consistent indentation (King recommends 2 or 4 spaces)
5. **Add comments** - Explain your logic, especially for complex parts
6. **Start simple** - If stuck, solve a simpler version first, then build up

---

## How to Use This Problem Set

- **Beginners:** Work through sequentially, attempting each problem
- **Practice:** Pick 2-3 problems from each section
- **Challenge yourself:** Try the hard/challenge problems without looking up solutions first
- **Review:** If you struggle, review the relevant chapter in King's book

Good luck with your practice! Each problem reinforces specific concepts from the chapters while building your problem-solving skills.
