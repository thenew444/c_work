# C Programming — Chapters 1–10 Review Test
### K.N. King's *Modern C Programming*

Answer each question thoroughly. When done, submit your answers for grading.

---

## Section 1: Predict the Output

**Q1.** What does this print?
```c
#include <stdio.h>
int main(void) {
    int x = 5;
    printf("%d %d %d\n", x++, x++, x++);
    return 0;
}
```

This feels like it would be undefined behaviour, incrementing the same operand multiple times in the same expression.
5 6 7

---

**Q2.** What does this print?
```c
#include <stdio.h>
int main(void) {
    int x = 10;
    int y = x++ + ++x;
    printf("%d %d\n", x, y);
    return 0;
}
```

This is undefined behavious because we are using an "assignment" type operator on the same operand twice in an expression.
But if I were to guess how most compilers would handle it:
12 22

---

**Q3.** What does this print?
```c
#include <stdio.h>
int main(void) {
    int i = 0;
    while (i < 5)
        printf("%d ", i++);
    printf("\n%d\n", i);
    return 0;
}
```

0 1 2 3 4 
5


---

**Q4.** What does this print?
```c
#include <stdio.h>
int main(void) {
    int x = 7;
    switch (x) {
        case 7: printf("seven ");
        case 8: printf("eight ");
        case 9: printf("nine ");
        default: printf("default ");
    }
    return 0;
}
```

seven eight nine default 

---

**Q5.** What does this print?
```c
#include <stdio.h>
int main(void) {
    int a = 0b1010;
    int b = 0b1100;
    printf("%d %d %d %d\n", a & b, a | b, a ^ b, ~a & 0xFF);
}
```

i didn't think you could represent a constand in binary from like this in c99. Just hex and oct.
If this isnt a compiler error it would print:

8 14 6 5

also this isnt ch1-10 material its ch20 material...

---

## Section 2: Spot the Bug

**Q6.** This program is supposed to read 5 integers and print their average. Find and fix all bugs.
```c
#include <stdio.h>
int main(void) {
    int nums[5], sum;
    for (int i = 1; i <= 5; i++)
        scanf("%d", nums[i]);
    for (int i = 1; i <= 5; i++)
        sum += nums[i];
    printf("Average: %f\n", sum / 5);
    return 0;
}
```

CORRECTED:
#include <stdio.h>
int main(void) {
    int nums[5], sum = 0;
    for (int i = 0; i < 5; i++)
    { 
        scanf("%d", &nums[i]);
        sum += nums[i];
    }
    printf("Average: %f\n", (float)sum / 5.00);
    return 0;
}

---

**Q7.** This function is supposed to swap two integers. Find and fix the bug.
```c
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}
```

CORRECTED:
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

This is also not ch1-10 material..
---

**Q8.** Find all bugs.
```c
#include <stdio.h>
int main(void) {
    int x = 5;
    if (x = 5)
        printf("x is five\n");
    else
        printf("x is not five\n");
    return 0;
}
```

CORRECTED:
#include <stdio.h>
int main(void) {
    int x = 5;
    if (x == 5)
        printf("x is five\n");
    else
        printf("x is not five\n");
    return 0;
}

---

**Q9.** This is supposed to print a 5x5 multiplication table. Find and fix the bug.
```c
#include <stdio.h>
int main(void) {
    int table[5][5];
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            table[i][j] = i * j;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++)
            printf("%4d", table[i][j]);
        printf("\n");
    }
    return 0;
}
```

CORRECTED:
#include <stdio.h>
int main(void) {
    int table[5][5];
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++) table[i][j] = i + 1 * j + 1;
    }
        
            
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++)
            printf("%4d", table[i][j]);
        printf("\n");
    }
    return 0;
}

---

## Section 3: Explain the Concept

**Q10.** Explain the difference between `i++` and `++i`. When does the difference matter and when doesn't it?

---

i++ is a postfix increment it uses value i in the expression and then incremnts after. ++i is a prefix increment it increments and then uses the value of i in the expression. It matters when the return value of ++i or i++ is being used in an expression and doesnt matter if its just a standalone increment whos return value isnt used.

**Q11.** What is undefined behavior in C? Give two concrete examples from things you've learned in Ch1-10.

---

undefined behaviour is behaviour that the c standard doesnt mandate a specify way of the code to work. Its up to the compiler and is undocumented.
Some examples would be using an assignment operator on the same operand in the same expression: like y += y++ - ++y; Another example of undefined behaviour is
using a local variable that hasnt been initialized.


**Q12.** Explain the difference between these two declarations and how each is stored in memory:
```c
int a[5] = {1, 2, 3, 4, 5};
int *p = a;
```
Is `a` a pointer? Can you do `a++`? Can you do `p++`? Why or why not?

---

a is a sort of a pointer to the first address of an array but its an array variable. if you do a++ it then points to the address of a[1]. p++ would be a compiler error because you cant do pointer arithmetic with classic pointers because this is unsafe.

This isnt ch1-10 material...

**Q13.** Explain what `static` does when applied to a local variable inside a function. How does its behavior differ from a regular local variable?

---

static causes a variable to persist and gives it file lifetime but still local scope. normal local variables are destroyed when the function ends.

**Q14.** What is the difference between `break` and `continue`? Give a scenario where you'd use each.

---

continue stops a loop and begins at the next iteration of the loop. break exits a loop. you use break under switch cases to avoid fall through. ived used continue after input validation to begin at the start of the loop and ask for the user input again.

## Section 4: Write the Code

**Q15.** Write a function `int count_digits(int n)` that returns the number of digits in an integer. It should handle negative numbers and zero correctly.

---

#include <math.h>

int count_digits(int n)
{
    int count = 0;
    n = abs(n);

    if (n == 0) return 1;

    while (n != 0)
    {
        count++;
        n /= 10;
    }

    return count;
}

**Q16.** Write a program that reads integers from the user until they enter 0, then prints the max, min, and average of the entered numbers (not counting the 0).

---

#include <stdio.h>
#include <limits.h>

#define N 100

void print_max_min_avgerage(int arr[], int num);

int main(void)
{
    int input[N];
    int count = 0;
    int result = 0;

    printf("This program takes a list of integers and returns the max, min, and average. Enter 0 to exit.\n");
    printf("Enter up to 100 integers: ");
    for (int i = 0; i < N; i++)
    {
        result = scanf("%d", &input[i]);
        if (!result)
        {
            printf("Enter integers only. Try again: ");
            i--;
            continue;
        }
        if (input[i] == 0) break;
        count++;
    }

    print_max_min_average(input, count);

    return 0;
}

void print_max_min_avgerage(int arr[], int num)
{
    int max = INT_MIN;
    int min = INT_MAX;
    int avg = 0;

    for (int i = 0; i < num; i++)
    {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
        avg += arr[i];
    }

    printf("Max = %d. Min = %d. Avg = %d.\n", max, min, avg / num);
}
**Q17.** Write a function `void reverse_array(int arr[], int size)` that reverses an array **in place** without using a second array.

---

void reverse_array(int arr[], int size)
{
    for (int i = 0; i < size / 2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[size - i - 1];
        arr[size - i - 1] = temp;
    }
}

**Q18.** Write a function that takes a 3x3 array and returns the sum of its main diagonal (top-left to bottom-right).
```c
int diagonal_sum(int matrix[3][3]);
```

---

int diagonal_sum(int matrix[3][3])
{
    int sum = 0;
    for (int i = 0; i < 3; i++)
    {
        sum += matrix[i][i];
    }
    return sum;
}

**Q19.** Write a function `int is_prime(int n)` that returns 1 if n is prime, 0 otherwise. Then write a `main()` that uses it to print all primes from 2 to 100.

---

#include <stdio.h>

int is_prime(int n);

int main(void)
{
    for (int i = 2; i <= 100; i++)
    {
        if (is_prime(i)) printf("%d ", i);
    }
    printf("\n");

    return 0;
}

int is_prime(int n)
{
    if (n < 2) return 0;
    if (n == 2) return 1;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0) return 0;
    }

    return 1;
}

**Q20.** Write a program that computes **n!** (factorial) both **iteratively** and **recursively**. Both versions should live in the same program with clearly named functions, and `main()` should call both and verify they produce the same result for n = 0 through 10.

---

#include <stdio.h>

int factorial_iterated(int n);
int factorial_recursive(int n);

int main(void)
{
    for (int i = 0; i <= 10; i++)
    {
        if (factorial_iterated(i) != factorial_recursive(i))
        {
            printf("Failure.\n");
            return 0;
        }
    }

    printf("Success!\n");

    return 0;
}

int factorial_iterated(int n)
{
    if (n == 0) return 1;
    int factorial = 1;
    for (int i = 1; i <= n; i++)
    {
        factorial *= i;
    }

    return factorial;
}

int factorial_recursive(int n)
{
    if (n == 0 || n == 1) return 1;
    return n * factorial_recursive(n - 1);
}

*Submit your answers when ready for grading.*
