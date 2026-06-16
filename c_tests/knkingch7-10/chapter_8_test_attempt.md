# CHAPTER 8 TEST - ARRAYS
## K.N. King Modern C Programming

**Total Points: 75**  
**Time: 45-60 minutes**  
**Passing: 60+ points (80%)**

---

## PART 1: ARRAY FUNDAMENTALS (15 points)

### Q1.1 (5 points)
What's the difference between these two declarations?
```c
int a[10];
int b[] = {1, 2, 3, 4, 5};
```
What is the size of array `b`? How does the compiler know?

the difference is a is an empty array with a defined size of 10
array b has 5 elements with no listed size so its assumed its size of 5

its size of 5 because 5 array elements are declared

### Q1.2 (5 points)
What does this code print and why?
```c
int arr[5] = {10, 20, 30};
printf("%d %d\n", arr[3], arr[4]);
```

it prints 0 0 because when 1 element is declared in a array with a listed size the
rest of the elements are assign 0

### Q1.3 (5 points)
Why is this dangerous?
```c
int values[100];
int i = 150;
values[i] = 42;
```
What happens when you run it?

its dangerous because you are assigning a value to a memory address that is outside
of the array.

youll get a compiler warning and if it runs it will cause undefined behaviour and
maybe a crash/seg fault
---

## PART 2: ARRAY OPERATIONS (20 points)

### Q2.1 (7 points)
Write code to find the largest element in an array:
```c
int numbers[] = {23, 45, 12, 67, 34, 89, 15};
int size = sizeof(numbers) / sizeof(numbers[0]);

// Your code here to find and print the largest number
```
int largest_num = INT_MIN;
for (int i = 0; i < size; i++)
{
    if (numbers[i] > largest_num) largest_num = numbers[i];
}
print("Largest number is: %d.\n", largest_num);

### Q2.2 (7 points)
Write code to reverse an array IN PLACE (without creating a new array):
```c
int arr[] = {1, 2, 3, 4, 5};
int n = 5;

// Your code here to reverse the array
// Result should be: {5, 4, 3, 2, 1}
```

for (int i = 0; i < n / 2; i++)
{
    int temp = arr[i];
    arr[i] = arr[n-1-i];
    arr[n-1-i] = temp;
}

### Q2.3 (6 points)
What's wrong with this code?
```c
int count_zeros(int arr[10]) {
    int count = 0;
    int size = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < size; i++) {
        if (arr[i] == 0) count++;
    }
    return count;
}
```
it seems fine. what am i missing? is it that arrays passed to a function cant have a
declared size?
How would you fix it?

---

## PART 3: 2D ARRAYS (20 points)

### Q3.1 (5 points)
What are the dimensions of this array?
```c
int matrix[][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9},
    {10, 11, 12}
};
```

row = 4 col = 3

Why can you omit the first dimension but not the second?
because the compiler knows that after 3 elements a new row starts so it can infer the
amount of rows

### Q3.2 (8 points)
Write code to print the sum of each ROW in this matrix:
```c
int matrix[3][4] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12}
};

for (int row = 0; row < 3; row++)
{
    int sum = 0;
    for (int col = 0; col < 4; col++)
    {
        sum += matrix[row][col];
    }
    printf("Row %d sum: %d\n", row, sum);
}


// Your code here
// Output should be:
// Row 0 sum: 10
// Row 1 sum: 26
// Row 2 sum: 42
```

### Q3.3 (7 points)
Write code to transpose a 3×3 matrix (swap rows and columns):
```c
int matrix[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};

int row = 0;
int col = 1;
int temp;

for (; col < 3; col++)
{
    temp = matrix[row][col];
    matrix[row][col] = matrix[col][row];
    matrix[col][row] = temp;
}

for (; row < 2; row++)
{
    temp = matrix[row][col];
    matrix[row][col] = matrix[col][row];
    matrix[col][row] = temp;
}

// Your code here to transpose it IN PLACE
// Result should be:
// {1, 4, 7}
// {2, 5, 8}
// {3, 6, 9}
```



---

## PART 4: CHARACTER ARRAYS (10 points)

### Q4.1 (5 points)
What does this code do?
```c
char str[] = "Hello";
printf("%zu\n", sizeof(str));
```
What does it print and why? How is this different from the number of characters you can see?

prints 6. 1 byte for each char including the null terminator char '\0' 

### Q4.2 (5 points)
Write code to count how many vowels (a, e, i, o, u) are in a character array:
```c
char text[] = "Programming is fun";

int size = sizeof(text) / sizeof(text[0]);
int count = 0;

for (int i = 0; i < size; i++)
{
    if (text[i] == 'a' || text[i] == 'e' || text[i] == 'i' || text[i] == 'o' || text[i] == 'u')
    {
        count++;
    }
}

printf("%d vowels.\n", count);
// Your code here to count vowels (case-insensitive)
// Should print: 6 vowels
```

---

## PART 5: PRACTICAL CODING (10 points)

### Q5.1 (10 points)
Write a complete program that:
1. Declares an array of 10 integers
2. Fills it with random numbers between 1-100 (use `rand() % 100 + 1`)
3. Prints the array
4. Finds and prints the SECOND largest number

Example output:
```
Array: 45 23 67 89 12 34 78 56 90 41
Second largest: 89
```

Requirements:
- Handle edge case where all numbers are the same
- Don't sort the array
- Use `#include <stdlib.h>` and `srand(time(NULL))` for random numbers

#include <stdio.h>
#include <stdlib.h>

#define N 10

int arr[N];

srand((unsigned int) time(NULL));

printf("Array:");

int largest = 0;
int second_largest = -1;

for (int i = 0; i < N; i++)
{
    arr[i] = rand() % 100 + 1;
    printf("%-3d", arr[i]);
    if (arr[i] > largest)
    {
        second_largest = largest;
        largest = arr[i];
    }
    
}

printf("\n");

if (second_largest == 0)
{
    printf("All numbers are %d.\n", largest);
}
else
{
    printf("Second largest: %d.\n", second_largest);
}
---

## BONUS SECTION (10 points)

### B1 (5 points)
Without running the code, what does this print?
```c
int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};
int *p = &arr[0][0];
printf("%d %d %d\n", p[0], p[3], p[5]);
```

1 3 6

because p[0] == arr[0][0]; p[3] == arr[1][0]; p[5] == arr[1][2]

2d array indexes are just values stored at adjacent address 

Explain WHY.

### B2 (5 points)
Write a function that checks if an array is a palindrome (reads the same forwards and backwards):
```c
bool is_palindrome(int arr[], int size) {
    // Your code here

    for (int i = 0; i < size / 2; i++)
    {
        if (arr[i] != arr[size-1-i]) return false;
    }
    return true;
}

// Test cases:
// {1, 2, 3, 2, 1} → true
// {1, 2, 3, 4, 5} → false
// {5} → true
```

---

## SCORING GUIDE

**Total: 75 points (65 base + 10 bonus)**

- **68-75 (90%+):** Mastery - Ready for Chapter 9! 🌟
- **60-67 (80-89%):** Strong - Minor review suggested 💪
- **52-59 (70-79%):** Good - Review weak areas 👍
- **Below 52:** Additional practice needed 📚

---

## NOTES

- Show your work/code for all programming questions
- For short answer questions, be concise but complete
- You may use `<ctype.h>`, `<stdlib.h>`, `<stdbool.h>` as needed
- Don't worry about input validation unless specified
- Test your code mentally or on paper before submitting

---

**Take your time. Think through each problem. Good luck!** 🚀

**When finished, send me your answers and I'll grade thoroughly!**
