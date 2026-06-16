# CHAPTER 9 TEST - FUNCTIONS
## K.N. King Modern C Programming

**Total Points: 80**  
**Time: 60-75 minutes**  
**Passing: 64+ points (80%)**

---

## PART 1: FUNCTION FUNDAMENTALS (15 points)

### Q1.1 (5 points)
What's the difference between a function declaration (prototype) and a function definition? Why do we need both?

a function declaration happens before main and tells the compiler that it exists,
what is returns and the types of the parameters

a function definition is generally below main and includes the same info as a declaration plus
the actually block of code that is executed on a function call.

we dont technically neeed both because you could define you function above main
but for readability and organization reasons we declare it above main
and define it below.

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
it prints 10
because the value of x is passed to the function. the x in the function is a copy
of the value at a different memory address so it doesnt affect the original variable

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
CORRECTED:

double calculate_average(double a, double b)
    return (a + b) / 2;
}

int main(void) {
    double avg = calculate_average(5.00, 10.00);
    printf("Average: %f\n", avg);
---

## PART 2: PARAMETERS AND ARGUMENTS (20 points)

### Q2.1 (7 points)
Write a function `swap` that swaps two integers. Why can't you do this without pointers? (Hint: Think about pass-by-value)

```c
// Your function here
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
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
the size of arr is just the size of 1 pointer because arrays are passed as pointers
to the first value of an array when passed as an argument. The fix is to pass the
size as an argument as well.

void process_array(size_t n, int arr[]) {
    for (int i = 0; i < n; i++) {
        arr[i] = 0;
    }
}

int main(void) {
    int numbers[100];
    size_t size = sizeof(numbers) / sizeof(numbers[0]);
    process_array(size, numbers);
    return 0;
}


### Q2.3 (7 points)
Write a function that takes a 2D array and prints the sum of each row:
```c
void print_row_sums(int matrix[][4], int rows) {
    for (int row = 0; row < rows; row++)
    {
        int sum = 0;
        for (int col = 0; col < 4; col++)
        {
            sum += matrix[row][col];
        }
        printf("Row %d: %d\n", row, sum);
    }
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
it returns a pointer to x but whne the function is over x is destroyed. so the value at
that address is garbage.


### Q3.2 (5 points)
Write a function that returns the index of the first negative number in an array, or -1 if there are no negative numbers:
```c
int find_first_negative(int arr[], int size) {
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < 0) return i;
    }
    return -1;
}
```

### Q3.3 (5 points)
Can a function return an array directly? If not, what are two ways to "return" array data from a function?

No it cant. You can return a pointer to the start of anarray. or return the 
specific value at an array index or pass all the array data in a struct.

---

## PART 4: RECURSION (20 points)

### Q4.1 (7 points)
Write a recursive function to compute the sum of digits in a number:
```c
int sum_digits(int n) {
    if (n == 0) return 0;
    return (n % 10) + sum_digits(n / 10);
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
    printf("%d ", n--);
    if (n >= 0) count_down(n);
    else printf("\n");

    return 0;
```

### Q4.3 (7 points)
What does this recursive function do? Trace through `mystery(5, 2)`:
```c
int mystery(int a, int b) {
    if (b == 0) return 0;
    return a + mystery(a, b - 1);
}
```
(5, 2) b = 2 - 1 == 1
    (5, 1) b = 1 - 1 == 0
        (5, 0) return 0;
    (5, 1) return 5 + 0;
(5, 2) return 5 + 5;

it adds the number a to itselfs b times.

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

#include <stdio.h>
#include <stdbool.h>

bool is_prime(int n);
void print_primes(int n);

int main(void)
{
    int num;
    printf("Enter a positive integer: ");
    int result = scanf("%d", &num);

    if (!result) {printf("Enter a positive integer.\n"); return 0;}
    if (result <= 0) {printf("Positive integers only.\n"); return 0;}

    if (num >= 2) print_primes(num);
    else printf("There are no prime numbers up to %d.\n", num);

    return 0;
}

bool is_prime(int n)
{
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0) return false;
    }
    return true;
}

void print_primes(int n)
{
    printf("2 ");
    for (int i = 3; i <= n; i++)
    {
        if (is_prime(i)) printf("%d ", i);
    }
    printf("\n");
}


## BONUS SECTION (10 points)

### B1 (5 points)
Write a function that reverses the digits of an integer using recursion:
```c
int reverse_digits(int n) {
    int digit = n % 10;
    if (n / 10 != 0)
    {
        int value = reverse_digits(n / 10);
        while (n /= 10)
        {
            digit *= 10;
        }
        return value + digit;
    }
    return digit;
}
```

### B2 (5 points)
What's the difference between these two function declarations? When would you use each?
```c
void func1(int arr[], int size);

this one is a typical array being passed to a function. That gets swapped to a
pointer as a argument.

void func2(int *arr, int size);

this you are just passing a pointer to the function

you would use the first to be clear the the pointer is to the start of an array.
The second could be a pointer to any int value so its less clear.
```
Are they functionally equivalent? Explain.

They are functionally the same because arrays get turned into a pointer to the
first element when passed to a function as an argument.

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
