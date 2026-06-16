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

---

**Q7.** This function is supposed to swap two integers. Find and fix the bug.
```c
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}
```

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

---

## Section 3: Explain the Concept

**Q10.** Explain the difference between `i++` and `++i`. When does the difference matter and when doesn't it?

---

**Q11.** What is undefined behavior in C? Give two concrete examples from things you've learned in Ch1-10.

---

**Q12.** Explain the difference between these two declarations and how each is stored in memory:
```c
int a[5] = {1, 2, 3, 4, 5};
int *p = a;
```
Is `a` a pointer? Can you do `a++`? Can you do `p++`? Why or why not?

---

**Q13.** Explain what `static` does when applied to a local variable inside a function. How does its behavior differ from a regular local variable?

---

**Q14.** What is the difference between `break` and `continue`? Give a scenario where you'd use each.

---

## Section 4: Write the Code

**Q15.** Write a function `int count_digits(int n)` that returns the number of digits in an integer. It should handle negative numbers and zero correctly.

---

**Q16.** Write a program that reads integers from the user until they enter 0, then prints the max, min, and average of the entered numbers (not counting the 0).

---

**Q17.** Write a function `void reverse_array(int arr[], int size)` that reverses an array **in place** without using a second array.

---

**Q18.** Write a function that takes a 3x3 array and returns the sum of its main diagonal (top-left to bottom-right).
```c
int diagonal_sum(int matrix[3][3]);
```

---

**Q19.** Write a function `int is_prime(int n)` that returns 1 if n is prime, 0 otherwise. Then write a `main()` that uses it to print all primes from 2 to 100.

---

**Q20.** Write a program that computes **n!** (factorial) both **iteratively** and **recursively**. Both versions should live in the same program with clearly named functions, and `main()` should call both and verify they produce the same result for n = 0 through 10.

---

*Submit your answers when ready for grading.*
