# C Programming - Focused Review Test
## Testing Your Knowledge Gaps - HARD MODE

**Time:** 45 minutes (recommended)  
**Focus Areas:** Signed/unsigned mixing, floating-point, scanf buffers, edge cases, complexity

---

## Section 1: Signed/Unsigned Integer Operations (25 points)

### Question 1.1 (5 points)
Predict the exact output of this program:

```c
#include <stdio.h>

int main(void) {
    unsigned int x = 10;
    int y = -20;
    
    if (x + y > 5)
        printf("A\n");
    else if (x + y < 5)
        printf("B\n");
    else
        printf("C\n");
    
    printf("%u\n", x + y);
    printf("%d\n", (int)(x + y));
    
    return 0;
}
```

**Your answer:**
```
Line 1 prints: A      
Line 2 prints: 32758  
Line 3 prints: -10    
```

**Explain why each line prints what it does.**

uint x = 10 = 00000000 00000000 00000000 00001010
int y = -20 = 11111111 11111111 11111111 11101100

expression (x + y) typecasts int y to an uint by default
11111111 11111111 11111111 11101100 as a uint is 32748 so the expression is
(10 + 32748) which equals (32758) which is higher than 5 so the expression
returns 1 (true)

line 1 prints A because x + y = 32758 evauluates to true
line 2 prints the value of x + y which is 32758
line 3 prints -10 because the values are type casted to ints and x = 10 as
an int so 10 + -20 = -10

---

### Question 1.2 (5 points)
This code has a critical bug. Identify it and explain what goes wrong:

```c
unsigned int count_down(unsigned int n) {
    unsigned int i;
    for (i = n; i >= 0; i--) {
        printf("%u ", i);
    }
    printf("\n");
    return i;
}

int main(void) {
    count_down(5);
    return 0;
}
```

a) What is the bug?  
    if runs the loop when i is 0 and at the end it decrements it which causes it
    to wrap into a high number. so the loop would be infinite
b) Why does it happen?  
    do to overflow (or underflow i guess?) of an unsigned int into a much larger
    int
c) Fix the code.
unsigned int count_down(unsigned int n) {
    unsigned int i;
    for (i = n; i > 0; i--) {
        printf("%u ", i);
    }
    printf("%u\n", i);
    return i;
}

int main(void) {
    count_down(5);
    return 0;
}
---

### Question 1.3 (5 points)
Given these declarations:

```c
int a = 100;
unsigned int b = 50;
```

Which of these comparisons are SAFE (will always work as expected) and which are DANGEROUS? For dangerous ones, explain why and provide a counterexample:

a) `if (a > b)`  
b) `if (a - b > 0)`  
c) `if ((int)a > (int)b)`  
d) `if (a > (int)b)`

---

a. safe (although if 'a' were a negative number...it could cause issues if the >
operator is evauluating the binary but im guessing the compiler handles this
issue?)
b. dangerous because the - operator typecasts ints to uints so a negative int
will have a large positive value as an int
    if ((long)(a-b) > 0)
    used a long to handle the possible overflow of an unsigned int converting 
    into an int
c. dangerous because turning an unsigned int into an int could cause potential 
overflow issues, but with the declared ints it would be safe
    if ((long)a > (long)b)
d. same issue as c. and same solution

### Question 1.4 (5 points)
This function is supposed to return the absolute difference between two numbers. Find the bug(s):

```c
unsigned int abs_diff(int a, int b) {
    return a - b;
}
```

Test cases:
- `abs_diff(10, 5)` should return `5`
- `abs_diff(5, 10)` should return `5`

a) What does `abs_diff(5, 10)` actually return?
    -5
b) Why?
    because 5 - 10 = -5
c) Fix the function.

    unsigned int abs_diff(int a, int b) {
    return abs(a - b);
}

or without the math library:

unsigned int abs_diff(int a, int b) {
    if (a > b)
        return a - b;
    else
        return b - a;
}

---

### Question 1.5 (5 points)
Explain what happens in this code and why it's problematic:

```c
void process_array(int arr[], int size) {
    for (unsigned int i = 0; i < size - 1; i++) {
        printf("%d ", arr[i]);
    }
}

int main(void) {
    int data[] = {1, 2, 3};
    process_array(data, 0);  // Empty array
    return 0;
}
```

a) What happens when `size` is 0?  
    the expression i < size - 1 == (0 < -1) == (0)
    so the loop never executes
b) What is `size - 1` when size is 0?
     -1
c) What does the loop do?
    it doesnt execute in this case but when it does it prints the array values
d) How would you fix this?
    you could make the argument an unsigned int to avoid negatives and write it
    like this:
    for (unsigned int i = 0; i < size; i++)

    so if its 0 it wont print which is proper and it cant be a negative value
    cause it will give a compiler error

---

## Section 2: Floating-Point Precision (20 points)

### Question 2.1 (5 points)
Predict whether each comparison will print "TRUE" or "FALSE":

```c
// Comparison 1
float a = 0.1f;
float b = 0.2f;
float c = 0.3f;
if (a + b == c)
    printf("Comparison 1: TRUE\n");
else
    printf("Comparison 1: FALSE\n");

// Comparison 2
double x = 0.1;
double y = 0.2;
double z = 0.3;
if (x + y == z)
    printf("Comparison 2: TRUE\n");
else
    printf("Comparison 2: FALSE\n");

// Comparison 3
if (0.1 + 0.2 == 0.3)
    printf("Comparison 3: TRUE\n");
else
    printf("Comparison 3: FALSE\n");
```

**Your predictions:**
- Comparison 1: FALSE
- Comparison 2: FALSE
- Comparison 3: FALSE

**Explain why for each one.**

all are false because 0.1 cant be stored perfectly in binary.

---

### Question 2.2 (5 points)
A programmer writes this function to check if a value is "close enough" to zero:

```c
int is_zero(double value) {
    return value == 0.0;
}
```

a) What's wrong with this approach?
    this will compare only if it is exactly 0 not if its close enough to zero.
b) Provide a better implementation using an epsilon value.
    int is_zero(double value) {
        return value == epsilon(0.0);
    }
c) What epsilon value would you choose and why?
    honestly i have no clue what an epsilon value is

---

### Question 2.3 (5 points)
This code is meant to calculate compound interest. Identify the precision issue:

```c
float principal = 1000.0f;
float rate = 0.05f;  // 5% annual interest
int years = 30;

for (int i = 0; i < years; i++) {
    principal = principal * (1.0f + rate);
}

printf("Final amount: $%.2f\n", principal);
```

a) What precision problem exists?  
    its the same error caused by 0.1 not being perfectly represented in binary
b) What type should be used instead of `float`?
    double would be more precise but still suffer from the same error
c) For financial calculations, what's an even better approach than floating-point?
    use integers and cents to do accurate calculations
---

### Question 2.4 (5 points)
Explain why this loop might not terminate when expected:

```c
for (float x = 0.0f; x != 1.0f; x += 0.1f) {
    printf("%.10f\n", x);
}
```

a) Will this loop always terminate?
    this loop will never terminate because x cant equal exactly 1.0
b) If not, why not?
    because x cant equal 1.0 exactly due to the way floats are stored in binary
c) How should this be rewritten?
    for (float x = 0.0f; x < 1.0f; x += 0.1f)

---

## Section 3: Input Buffers and scanf (20 points)

### Question 3.1 (5 points)
Trace through this program and show exactly what the user sees and what gets stored:

```c
int main(void) {
    int num;
    char ch1, ch2;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    printf("Enter first char: ");
    scanf("%c", &ch1);
    
    printf("Enter second char: ");
    scanf("%c", &ch2);
    
    printf("num=%d, ch1='%c', ch2='%c'\n", num, ch1, ch2);
    return 0;
}
```

**User types:** `42[ENTER]A[ENTER]B[ENTER]`

**Show the output and what gets stored in each variable:**

    output would be 'num=42, ch1='
    ', ch2='A'

    num has 42 stored ch1 had /n stored and ch2 has A stored

---

### Question 3.2 (5 points)
Which of these scanf fixes are correct for reading a character after an integer? For incorrect ones, explain why:

```c
int num;
char ch;

scanf("%d", &num);

// Fix A
scanf("%c", &ch);

    this scan would capture the \n character

// Fix B
scanf(" %c", &ch);

    the space before %c tells scanf to ignore all space/newline characters 

// Fix C
getchar();
scanf("%c", &ch);

    this works if the user only hit enter after putting in a num...if they
    added a space first the getchar would remove the space and the scan would
    pick up the \n character

// Fix D
while (getchar() != '\n');
scanf("%c", &ch);

    this completely clears the input buffer before the next scan executes which
    works fine but is redundent if you are just worried about a newline character
    it does get read of any other garbage the user may have inputed like a period
    or something

// Fix E
scanf("\n%c", &ch);

    i think this would work to clear out an enter character from the input buffer
```

Rank them from best to worst and explain.
    best is B for ignoring any spaces/new characters
    then D (although id argue that D is better because it clears the whole input
        buffer) but it is a little redundent for this example.
    then C and E are tied because they discard one single \n character (E gets a
    slight lead because its simpler and intention is more clear)
    then A loses because this leads to the error
---

### Question 3.3 (5 points)
This program has a buffer problem. Fix it:

```c
int main(void) {
    char word[20];
    char letter;
    
    printf("Enter a word: ");
    scanf("%s", word);
    
    printf("Enter a letter: ");
    scanf("%c", &letter);
    
    printf("Word: %s, Letter: %c\n", word, letter);
    return 0;
}
```

User types: `hello[ENTER]x[ENTER]`

a) What gets stored in `letter`?  
    the \n character
b) Why?  
    because after the string is read it puts back the \n into the input buffer
    which is then stored be the next scanf
c) Provide the fix.
    scanf(" %c", &letter);

---

### Question 3.4 (5 points)
Explain the difference between these two approaches and when each fails:

```c
// Approach 1
char c;
scanf(" %c", &c);

// Approach 2  
char c;
while (getchar() != '\n');
scanf("%c", &c);
```

What happens in each approach if the user types `   A` (three spaces then A)?

1. the space before the conversion specifier ignores the 3 spaces and stores the
'A'
2. the getchar loop would remove the ...A and \n leaving nothing in the input
before for scanf to read. and cause an infinite scan loop

---

## Section 4: Edge Cases and Algorithm Correctness (20 points)

### Question 4.1 (5 points)
This function is supposed to find the minimum value in an array. Find ALL the bugs:

```c
int find_min(int arr[], int size) {
    int min = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}
```

Test it mentally with:
- `{5, 3, 8, 1, 9}` - What does it return?
    returns 0
- `{-5, -3, -8, -1, -9}` - What does it return?
    returns -9
- `{}` (empty array, size=0) - What does it return?
    returns 0

a) List all bugs. 
    -if array is all positive numbmers nothing would get stored into min and
    min would just return 0 which is wrong
    -if array is empty 0 is return which is wrong.
b) Provide corrected code.
#include <limits.h>

int find_min(int arr[], int size) 
{
    if (size > 0)
    {
        int min = INT_MAX;
        for (int i = 0; i < size; i++) 
        {
            if (arr[i] < min) 
            {
            min = arr[i];
            }
        }
        return min;
    }
    else
    {
        printf("ERROR: there is no values in the array.");
    }
}
---

### Question 4.2 (5 points)
This factorial function has issues. Identify them:

```c
unsigned int factorial(int n) {
    unsigned int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}
```

Test cases:
- `factorial(5)` - Expected: 120
    returns 120
- `factorial(0)` - Expected: 1 (by definition, 0! = 1)
    the loop doesnt execute but end up with right answer because result = 1
    returns 1
- `factorial(-5)` - Expected: Error or special handling
    again the loop doesnt execute and result = 1
    returns 1
- `factorial(20)` - What problem occurs?
    without doing any calculations im guessing this leads to the uint overflowing

a) What happens with each test case?  
    i answered above under the test case
b) Fix all the issues.

unsigned long long factorial(int n) 
{   
    if (n < 0)
    {
        printf("ERROR:negative factorials are undefinied");
        return 0; //0 == error in our example
    }
    else if (n == 0)
    {
        return 1;
    }
    else
    {
        unsigned long long result = 1;
        for (int i = 1; i <= n; i++) 
        {
            result *= i;
        }
        return result
    }
}
---

### Question 4.3 (5 points)
This binary search has a subtle overflow bug. Find it:

```c
int binary_search(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    
    return -1;
}
```

a) What line has the bug? 
    int mid = (left + right) / 2;
    left + right could overflow if array is huge
b) When does it manifest? (Hint: very large arrays)
    if the array has to sort to the right>
c) What's the fix?
    long ming = (long)left + (long)right / 2
d) Why does the bug occur?
    because if two large ints are added they could become bigger than the max
    value of an int and wrap around

side note: wouldnt the /2 cause truncating and evaluate the same array index 2
    everytime? should left = mid + 2 and right = mid -2?

---

### Question 4.4 (5 points)
Write a function to reverse a string in-place. Consider these edge cases:

```c
#include <string.h>

void reverse_string(char *str) {
    // Your implementation here

    if (str == NULL)
    {
        printf("Pointer to str is NULL");
    }
    else if (str[0] == '\0' )
    {
        printf("String is empty.");
    }
    else
    {
        int index = strlen(str) - 1
        int check;
        if (index % 2 == 0)
        {
            check = index / 2;
        }
        else
        {
            check = index / 2 + 1;
        }
        for (int i = 0, int j = index; i <= check; i++, j--)
        {
            char temp = str[i];
            str[i] = str[j];
            str[j] = temp;
        }
    }
}
```

Test your mental implementation with:
- `"hello"` → `"olleh"`
- `"a"` → `"a"`
- `""` → `""`
- `NULL` → Should handle gracefully

a) Write the complete function.
    the function is written above
b) How do you handle each edge case?
    with simple if checks. see above

---

## Section 5: Time Complexity Analysis (15 points)

### Question 5.1 (5 points)
Determine the time complexity of each algorithm:

```c
// Algorithm A
void algo_a(int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", i);
    }
}

// Algorithm B
void algo_b(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d,%d ", i, j);
        }
    }
}

// Algorithm C
void algo_c(int n) {
    for (int i = 1; i < n; i *= 2) {
        printf("%d ", i);
    }
}

// Algorithm D
void algo_d(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            printf("%d,%d ", i, j);
        }
    }
}

// Algorithm E
void algo_e(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            printf("%d,%d ", i, j);
        }
    }
}
```

**Your answers:**
- Algorithm A: O(n)
- Algorithm B: O(n^2)
- Algorithm C: O(log2n)
- Algorithm D: O(!n)
- Algorithm E: O(n^2)

**Show your work for D and E** (they're tricky!)

---

### Question 5.2 (5 points)
Compare these two approaches for checking if a number is prime:

```c
// Approach 1
bool is_prime_v1(int n) {
    if (n <= 1) return false;
    for (int i = 2; i < n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

// Approach 2
bool is_prime_v2(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0)
            return false;
    }
    return true;
}
```

a) What is the time complexity of each?  
    1. O(n)
    2. O(square root of n)
b) For n = 1,000,000, approximately how many iterations does each perform in the worst case?
    1. 1000000
    2. 1000
c) Calculate the speedup ratio (v1 iterations / v2 iterations).
    1000

---

### Question 5.3 (5 points)
This function finds duplicate values in an array. What's its time complexity?

```c
bool has_duplicates(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j])
                return true;
        }
    }
    return false;
}
```

a) Time complexity: O(n*n-1) 
b) How many comparisons for an array of size n=10?
    90
c) Could this be optimized? How, and to what complexity?

bool has_duplicates(int arr[], int size) 
{
    for (int i = 1; i < size - 1; i+=2) 
    {

        if (arr[i] == arr[i+1] || arr[i] == arr[i - 1])
            return true;

    }
    return false;
}

i thought this would work but thinking about it, it doesnt. Not sure how to
optimize it really. maybe by first sorting it from low to high and then implement
the above code because any dups would be then next to each other.

---

## Bonus Challenge (10 points)

### Bonus 1 (5 points)
This code attempts to swap two variables without a temporary variable. Does it work? If not, when does it fail?

```c
void swap(int *a, int *b) {
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}
```

Test mentally with:
- `a=5, b=3`
- `a=INT_MAX, b=1`
- `a=-5, b=5`

no i dont think this would work.
---

### Bonus 2 (5 points)
Write a function that safely converts a string to an integer, handling:
- Invalid input (non-numeric characters)
- Overflow/underflow
- Empty strings
- Leading/trailing whitespace

```c
// Returns 1 on success, 0 on failure
// Stores result in *result
#include <string.h>

int safe_string_to_int(const char *str, int *result) {
    // Your implementation
    if (str == NULL) return 0;
    else if (str[0] = '\0') return 0;
    else
    {
        length = strlen(str);
        *result = 0
        for (int i = 0; i < length; i++)
            {
                if (str[i] < 48 || str[i] > 57)
                {
                    *result = 0;
                    return 0;
                }
                result += str[i];
                if (i != length - 1 && result != 0) result *= 10;
            }
    }
    return 1;
    

}
```

---

## Answer Instructions

For each question:
- Show your reasoning, not just answers
- Test your mental models with the given examples
- Consider edge cases
- Explain WHY, not just WHAT

**Scoring:**
- 90-100: Mastery of the concepts
- 80-89: Strong understanding, minor gaps
- 70-79: Good grasp, needs more practice
- Below 70: Review the lesson material again

**This test is HARD on purpose.** If you score 70+, you've successfully filled those knowledge gaps!

Good luck! 🎯
