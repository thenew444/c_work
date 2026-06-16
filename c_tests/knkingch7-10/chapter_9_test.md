# CHAPTER 9 TEST - FUNCTIONS
## K.N. King Modern C Programming

**Total Points: 80**  
**Time: 60-75 minutes**  
**Passing: 64+ points (80%)**

---

## PART 1: FUNCTION FUNDAMENTALS (15 points)

### Q1.1 (5 points)
What's the difference between a function declaration (prototype) and a function definition? Why do we need both?

### Q1.2 (5 points)
What does this program print? Explain why.
```c
#include <stdio.h>

int x = 10;

void test(int x) {
    x = 20;
}

int main(void) {
    test(x);
    printf("%d\n", x);
    return 0;
}
```

### Q1.3 (5 points)
Fix all errors in this code:
```c
double calculate_average(int a, int b)
    return (a + b) / 2;
}

int main(void) {
    double avg = calculate_average(5, 10);
    printf("Average: %f\n", avg);
}
```

---

## PART 2: PARAMETERS AND ARGUMENTS (20 points)

### Q2.1 (7 points)
Write a function `swap` that swaps two integers. Why can't you do this without pointers? (Hint: Think about pass-by-value)

```c
// Your function here
void swap(???) {
    // ...
}

// Should work like:
int main(void) {
    int a = 5, b = 10;
    swap(&a, &b);
    printf("%d %d\n", a, b);  // Should print: 10 5
    return 0;
}
```

### Q2.2 (6 points)
What's wrong with this code? How would you fix it?
```c
void process_array(int arr[]) {
    int size = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < size; i++) {
        arr[i] = 0;
    }
}

int main(void) {
    int numbers[100];
    process_array(numbers);
    return 0;
}
```

### Q2.3 (7 points)
Write a function that takes a 2D array and prints the sum of each row:
```c
void print_row_sums(int matrix[][4], int rows) {
    // Your code here
}

// Should work with:
int main(void) {
    int data[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    print_row_sums(data, 3);
    // Should print:
    // Row 0: 10
    // Row 1: 26
    // Row 2: 42
    return 0;
}
```

---

## PART 3: RETURN VALUES (15 points)

### Q3.1 (5 points)
What's wrong with this function?
```c
int* get_value(void) {
    int x = 42;
    return &x;
}
```

### Q3.2 (5 points)
Write a function that returns the index of the first negative number in an array, or -1 if there are no negative numbers:
```c
int find_first_negative(int arr[], int size) {
    // Your code here
}
```

### Q3.3 (5 points)
Can a function return an array directly? If not, what are two ways to "return" array data from a function?

---

## PART 4: RECURSION (20 points)

### Q4.1 (7 points)
Write a recursive function to compute the sum of digits in a number:
```c
int sum_digits(int n) {
    // Your code here
    // Example: sum_digits(1234) returns 10 (1+2+3+4)
}
```

### Q4.2 (6 points)
Convert this iterative function to recursive:
```c
// Iterative version:
int count_down(int n) {
    for (int i = n; i >= 0; i--) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}

// Write recursive version:
void count_down_recursive(int n) {
    // Your code here
}
```

### Q4.3 (7 points)
What does this recursive function do? Trace through `mystery(5, 2)`:
```c
int mystery(int a, int b) {
    if (b == 0) return 0;
    return a + mystery(a, b - 1);
}
```

---

## PART 5: PRACTICAL CODING (10 points)

### Q5.1 (10 points)
Write a complete program with these requirements:

1. A function `is_prime(int n)` that returns `true` if n is prime, `false` otherwise
2. A function `print_primes(int n)` that prints all prime numbers from 2 to n
3. A main function that asks the user for a number and prints all primes up to that number

Example output:
```
Enter a number: 20
Prime numbers up to 20:
2 3 5 7 11 13 17 19
```

Requirements:
- Use proper function prototypes
- Validate input (positive numbers only)
- Use `stdbool.h` for boolean type
- Write clean, well-structured code

---

## BONUS SECTION (10 points)

### B1 (5 points)
Write a function that reverses the digits of an integer using recursion:
```c
int reverse_digits(int n) {
    // Your code here
    // Example: reverse_digits(1234) returns 4321
}
```

### B2 (5 points)
What's the difference between these two function declarations? When would you use each?
```c
void func1(int arr[], int size);
void func2(int *arr, int size);
```
Are they functionally equivalent? Explain.

---

## SCORING GUIDE

**Total: 80 points (70 base + 10 bonus)**

- **72-80 (90%+):** Mastery - Ready for Chapter 10! 🌟
- **64-71 (80-89%):** Strong - Minor review suggested 💪
- **56-63 (70-79%):** Good - Review weak areas 👍
- **Below 56:** Additional practice needed 📚

---

## NOTES

- Show your work/code for all programming questions
- For short answer questions, be concise but complete
- Test your code mentally or on paper before submitting
- You may use `<stdbool.h>`, `<stdio.h>`, `<stdlib.h>` as needed
- Function prototypes are required for full credit

---

**Take your time. Think through each problem. Good luck!** 🚀

**When finished, send me your answers and I'll grade thoroughly!**
