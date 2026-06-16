# C Programming Final Exam — Chapters 1–20

---

## Chapter 1 — Introducing C

**Q1.** What are the three stages a C program goes through before it can be executed?

    Preprocessing, compiling, linking.

**Q2.** What is the difference between a compiler and an interpreter?

    A compiler converts the code to machine code before execution of the program.
    An interpreter converts the code to machine/byte code as the program runs.

**Q3.** What does the preprocessor do and when does it run relative to compilation?

    It replaces all proprocessor directives with C code. It runs before compilation.

**Q4.** True or false: C is a strongly typed language that prevents you from mixing types. Justify your answer.

    False, if you mix types they get implicitly converted defined by the C standard.

**Q5.** What is the purpose of the `main` function and what does its return value signify?

    Its the starting point for the execution of a program. The return value signifies
    either proper execution of the program or failed execution of the program.

**Q6.** What is the difference between a syntax error and a runtime error?

    a syntax error is an error in the writing of the code, which would be caught
    by the compiler. A runtime error happens during execution of the program and
    is not caught by the compiler.

**Q7.** What does `#include <stdio.h>` do and why is it needed?

    it causes the preprocessor to paste the code from the standard library input/
    output header file. Its need if you want to use the functions, macros, or types
    that is in the stdio.c file.

**Q8.** What is a translation unit in C?

    no clue...

**Q9.** True or false: A C program must have exactly one `main` function. Justify your answer.

    true. a c program's execution starts and ends with the main function. If there
    is more than one you will get a compilation or linker error.

**Q10.** What is undefined behavior in C and why is it dangerous?

    UB is behaviour that is not defined by the c standard or by the compiler. It
    is dangerous because it can cause unpredictable behavious that can crash a program
    or corrupt data.

---

## Chapter 2 — C Fundamentals

**Q11.** What is the difference between `int`, `float`, and `double` in terms of storage and precision?

    an int is generally 32 bits (on most newer systems) and has perfect precision.
    a float is 32 bits and cant store 1/10 perfectly. Its precision is limited by
    having 23 bits for the mantissa portion of the float. 
    a double is 64 bits and has much higher precision due to having a larger amount of bits for the mantissa
    (it still cant hold the value of 1/10 perfectly.) floats and doubles can store
    much larger and much lower values than ints. but have limited precision. for
    example a floast with a number with more than 23 digits will just have trailing
    0's after the first 23 digits.

**Q12.** What will the following print and why?
```c
printf("%d", 7 / 2);
printf("%f", 7.0 / 2);
```

    The first prints 3 because ints truncate fractions (floors the fraction).
    The second prints 3.5 because floats store fractions.

**Q13.** What is the difference between `=` and `==` in C?

    = is the assignment operator and == is the equality operator. = is used for
    assigning expressions to variables and == compares 2 expressions

**Q14.** Write a program that reads two integers and prints their sum, difference, product, and quotient.

#include <stdio.h>

int main(void)
{
    int n, m;
    printf("Enter two integers:");
    scanf("%d%d", &n, &m);
    printf("The sum is: %d\n", n + m);
    printf("The difference is: %d\n", n - m);
    printf("The product is: %d\n", n * m);
    printf("The quotient is: %d\n", n / m);

    return 0;
}

**Q15.** What is integer overflow and what happens when it occurs in C?

    integer overflow is when a int's value is incremented past its largest or smallest
    possible value. When this happens the int value will wrap to the other extreme.

**Q16.** What does the `%` operator do? What is the result of `-7 % 2` in C?

    Its the modulo operator and it returns the remainder after the division of 2
    integers. The result of -7 % 2 is -1 in C.

**Q17.** What is the difference between `printf` and `scanf`?

    printf writes data to the stdout stream and scanf reads from the stdin stream.

**Q18.** What will the following print?
```c
int x = 5;
printf("%d %d %d", x, x++, x);
```

    I think statments like this are evaluated from right to left so it would print:
    6 5 5

**Q19.** What is a magic number and why should you avoid them?

    Its a constant value that doesnt define its meaning. It should be avoided
    because it can make a program more confusing...there are better ways to use
    constants that define what they are for and are self-documenting.

**Q20.** What is the purpose of the `return` statement in `main`?

    It tells the os if a program executed succesfully or if it failed.

---

## Chapter 3 — Formatted Input/Output

**Q21.** What is the difference between `%d`, `%i`, `%o`, `%x`, and `%u` format specifiers?

    %d does decimal integers %i does integers in different formats %o does ints in
    octal %x shows ints in hexadecimal %u is for unsigned integers.

**Q22.** What does the `*` modifier do in a `printf` format string? Give an example.

    not sure...

**Q23.** What is the difference between `%f`, `%e`, and `%g` for floating point output?

    %f prints a float in decimal format, %e prints it in exponental format, and g
    will print it in either or depending on the value of the float.

**Q24.** What does `scanf` return and why should you always check it?

    It returns how many succesful reads it operates. It should be checked to make
    sure your program pulled in the proper amount of data for the program.

**Q25.** What happens to characters left in the input buffer after a `scanf` call?

    They just stay in the buffer, unless you manually clear  it.

**Q26.** What is the difference between `%5d` and `%-5d` in a `printf` format string?

    %5d will print a int with right justification and a field width of 5.
    %-5d will print a int with left justification and a field width of 5.

**Q27.** Write a `printf` call that prints a float with exactly 2 decimal places, right-aligned in a field of width 10.

    printf("%10.2f", this_is_a_float);

**Q28.** What does `%*.*f` mean in a format string?

    i dont know...

**Q29.** What is the difference between `scanf("%d", &x)` and `scanf(" %d", &x)`?

    there is no difference because %d ignors whitespace in front of it by default.
    which is the same thing that happens when you add a space infront of a format 
    specifier.

**Q30.** What format specifier would you use to read a `long int` with `scanf`?

    %ld

---

## Chapter 4 — Expressions

**Q31.** What is operator precedence and associativity? Give an example where they matter.

    operator precedence is what operator is executed firsts in an expression and
    associativity defines which operand comes first in the operation. Its important
    in arithmetic expressions...really its important everywhere where you dont intend
    wrapping everything in paranthesis.

**Q32.** What is the value of `3 + 4 * 2 - 1`? Show the order of evaluation.

    3 + 4 * 2 - 1 == 3 + 8 - 1 == 10

**Q33.** What is the difference between `i++` and `++i`? Give an example showing when the difference matters.

    i++ is a postfix increment operator and ++i is a prefix increment operator.
    When an expression needs to evaluate i and increment after the expression you
    use i++.
    i = 0
    while (i++ < 5) do_this(); 

**Q34.** What is a side effect in C? Give two examples.

    A side effect is when something is changed in the execution of an expression.
    examples are i++; and while ((ch = getchar()) != '\n');

**Q35.** What is sequence point and why do multiple side effects between sequence points cause undefined behavior?

    a seqence points is a token that signifies the border between statments/expressions.
    Because its undefined how the expression will be evaluated when a variable is
    changed adn then reaccess.

**Q36.** What is the result of `(int)3.9` and `(int)-3.9`?

    In C99 it would be 3 and -3.

**Q37.** What does the comma operator do? Give an example.

    It allows multiple expressions within a statement.
    int i, j, k;
    for (int i = 0, int j = 5;;);

**Q38.** What is the ternary operator? Rewrite the following without it:
```c
int max = (a > b) ? a : b;
```

its a way to do a flow statement within an expression.

    int max;
    if (a > b)
        max = a;
    else
        max = b;

**Q39.** What is the difference between `&&` and `&`?

    && is a comparision operator that evaluated to true if both values are truthy.
    & is a bitwise and operator that evaluates values at the bit level. it compares
    two bitsets and returns a bitset with 1's where both parent bitsets had 1 and 0
    everywhere else.

**Q40.** What is short-circuit evaluation and how does it apply to `&&` and `||`?

    short circuit evaluation will stop a comparison expression if it can be evaluated
    by its first value.

    like 0 && i++ will stop at 0 and i wont be incremented. and 1 || i++ will stop
    at 1 and i wont be increments where 0 || i++ will be forced to check the second
    operand and therefor i will be incremented.

---

## Chapter 5 — Selection Statements

**Q41.** What is the difference between `if/else if/else` and a series of independent `if` statements?

    a series of independent if statements will all be evaluated and code will execute
    if value is truthy or it will be skipped. . where if/else will be evaluated 
    and the flow will be decided by the evaluation and either the if statement or
    the else statement will execute.

**Q42.** What is a dangling else problem? How does C resolve it?

    it happens with nexted if else statements like:
    if (1)
        if (1)
            do_this();
        else
            do_that();
    else
        blow_up();

    the first else will belong to the first if and the second else will be dangling.
    This is resovlde by using paranthesis.
    if (1) {
        if (1)
            do_this();
        else
            do_that();
    }
    else {
        blow_up();
    }

**Q43.** Write a switch statement that converts a digit (0-9) to its English word equivalent.

    switch (digit) {
        case 0:     printf("zero");
                    break;
        case 1:     printf("one");
                    break;
        case 2:     printf("two");
                    break;
        case 3:     printf("three");
                    break;
        case 4:     printf("four");
                    break;
        case 5:     printf("five");
                    break;
        case 6:     printf("six");
                    break;
        case 7:     printf("seven");
                    break;
        case 8:     printf("eight");
                    break;
        case 9:     printf("nine");
                    break;
        default:    printf("NaN");
                    break;
    }

**Q44.** What happens if you forget a `break` in a switch case? Is this ever useful?

    it will execute all the code below it until it hits a break; It can be useful
    for some clever programming. an example is when you want muliple cases to execute
    the same code.

**Q45.** What types can be used in a switch expression in C?

    the integer types

**Q46.** What is the difference between `switch` and `if/else if` in terms of performance and readability?

    switch can be more readable in large flow statements. if else can be used to
    evaluate more omplex expressions. There are about the same in performance with
    modern compilers but switch had advantages in the past.

**Q47.** Can you use a `float` as a switch expression? Why or why not?

    No. cause the compiler wont allow it. Its not a good idea anyways because
    the lack of precision can cause issues where values that you think should
    evaluate wont because rounding errors.

**Q48.** What does the `default` case do in a switch statement? Is it required?

    if the switch expression doesnt match nay case it will run the default code.
    not required.

**Q49.** Write an if/else chain that categorizes a temperature as freezing (<0), cold (0-10), mild (11-20), warm (21-30), or hot (>30).

if (temp < 0) {
    printf("Temp is freezing.\n");
}
else if (temp >= 0 && temp <= 10) {
    printf("Temp is cold.\n");
}
else if (temp >= 11 && temp <= 20) {
    printf("Temp is mild.\n");
}
else if (temp >= 21 && temp <= 30) {
    printf("Temp is warm.\n");
}
else {
    printf("Temp is hot.\n");
}

**Q50.** True or false: In C, any non-zero value is considered true. Justify your answer.

True. everything that is not 0 is true.

---

## Chapter 6 — Loops

**Q51.** What is the difference between a `while` loop, a `do-while` loop, and a `for` loop? When would you use each?

a while loop executes the block of code while a condition is true. The expression
is checked before the loop is executed. a do-while loop will run the code block first
and then evaluate the expression. a for loop allows you to set a variable, check an
expression, and increment the variable in its initial expression. (the increment
happens after the code block.) a for loop is basically just a while loop that is
formatted to be easy to use with arrays.

you would use a do-while loop when you need to execute the code at least once.
a for loop works best for iterating over arrays. and a while loop is the most
versatile and can be used anywhere you need a basic loop. (for and while loops are
interchangable for the most part.)

**Q52.** What is an infinite loop? Write one using each of the three loop types.

    Its a loop where the expression is always true.
    do this(); while(1);
    while(1) this();
    for (;;) this();

**Q53.** What does `break` do inside a loop? What does `continue` do?

    break sets the execution to the point directly after the loop.
    continue will set the loop to the very end of the loop but still inside of the
    loop.

**Q54.** What is the output of the following?
```c
for (int i = 0; i < 5; i++) {
    if (i == 3) continue;
    printf("%d ", i);
}
```

    0 1 2 4

**Q55.** Write a loop that computes the sum of integers from 1 to 100.

    int sum = 0;
    for (int i = 1; i <= 100; i++) sum += i;

**Q56.** What is a sentinel value? Give an example of using one in a loop.

    no clue...

**Q57.** What is the output of the following?
```c
int i = 0;
do {
    printf("%d ", i);
    i++;
} while (i < 3);
```

    0 1 2

**Q58.** Can you declare a variable inside a `for` loop initializer in C99? What is its scope?

    yes you can. it has block scope (only can be accessed within the block of the 
    for loop)

**Q59.** What is a nested loop? Write one that prints a 3x3 multiplication table.

    if is a loop within a loop.

    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            printf("%d ", i * j);
        }
        printf("\n");
    }

**Q60.** True or false: `break` inside a nested loop breaks out of all loops. Justify your answer.

    false. it only breaks out of the block that it is used in. 

---

## Chapter 7 — Basic Types

**Q61.** What is the difference between `char`, `signed char`, and `unsigned char`?

    char can be unsigned or signed, its implementation defined which it will be.
    using signed char and unsigned char make it explicitly signed or unsigned.

**Q62.** What is the range of values for `int`, `unsigned int`, `short`, and `long` on a typical 32-bit system?

    int = 2147483647 to -2147483647 unsigned int = 0 to 4294967295 
    short = 32767 to -32768 long =  2^63 - 1 to -(2^63)

**Q63.** What is type conversion? What is the difference between implicit and explicit conversion?

    type conversion is converted a constantant or variable value from one type to
    another. implicit conversion happens naturally in assignments and expressions
    explicit conversions are conversions that are forced by the programmer.

**Q64.** What is integer promotion and when does it occur?

    its when an int is promoted to a higher type to be compatible with other values.
    it happens in expressions with mismatch types or with types smaller than int.

**Q65.** What is the usual arithmetic conversion rules in C?

    anything smaller than an int in expressions get promoted to unsigned int.
    ints of same size but different signs will convert the ints to unsigned ints
    smaller integers will promote to this same type as the largest integers
    integers will promote to floats.

**Q66.** What is the difference between `'a'` and `"a"` in C?

    'a' is a character constant. "a" is a string literal.
    'a' is a number constant and "a" is an array of char 'a' and '\0'

**Q67.** What does `sizeof` return? What is its type?

    it returns the amount of bytes of object. Its type is size_t

**Q68.** What is the output of the following and why?
```c
char c = 255;
printf("%d\n", c);
```

    its implementation defined whether char is unsigned or signed. so it either prints
    255 or it overflows and prints something else.

**Q69.** What suffix would you add to make the literal `42` an `unsigned long`?

    42ul

**Q70.** What is the difference between `int` and `long` in C? Is the size guaranteed?

    the size depends on the system the code is running on. int is generally 32bits
    and long is 64bits

---

## Chapter 8 — Arrays

**Q71.** How do you declare and initialize an array of 5 integers in C?

    int arr[] = {1,2,3,4,5};

**Q72.** What happens if you access an array out of bounds in C?

    UB...either you can corrupt data or segfault. or get some other unexpected
    result.

**Q73.** What is the relationship between arrays and pointers in C?

    an array derefences to a pointer when passed to functions. an array is basically
    a pointer to the first element in the array. The difference is the compiler
    sees the full size of the array where as a pointer is just the size of a pointer.

**Q74.** Write a function that returns the largest element in an integer array.
#include <limits.h>

int largest(int *arr, int size)
{
    int largest = INT_MIN;
    for (int i = 0; i < size; i++) {
        if (arr[i] > largest) largest = arr[i];
    }
    return largest;
}

**Q75.** What is a variable-length array (VLA)? What are its limitations?

    a variable length array is an array that has its size decided during runtime.

**Q76.** How do you pass a 2D array to a function in C?

as a pointer to arrays ...example: (*arr)[5] or like arr[][5]

**Q77.** What is the output of the following?
```c
int a[] = {1, 2, 3, 4, 5};
printf("%d\n", a[4]);
printf("%d\n", *(a + 2));
```

    5
    3

**Q78.** What does `int a[5] = {0}` do? What about `int a[5] = {1}`?

    it initializes the first element to 0 and the rest default to 0
    the second initializes the first element to 1 and the rest default to 0

**Q79.** How do you find the number of elements in an array using `sizeof`?

    sizeof(arr) / sizeof(arr[0])

**Q80.** What is a multidimensional array? How is it stored in memory?

    its an array of arrays basically. its stored in row first order. so its basically
    stored as a one deminsional array with row after row

---

## Chapter 9 — Functions

**Q81.** What is the difference between a function declaration (prototype) and a function definition?

    a function declaration tells the compiler the return type, the name, and the type
    of the arguments. a function definition has the executable block of code.

**Q82.** What does it mean that C passes arguments by value? What are the implications?

    arguments arent passed by reference to their location in memory they are passed
    by the value they represent. when variables are passed into a function they
    create a copy of the value for the function to operate on. therefore any changes
    made to those values wont affect the original value that was passed to the function.

**Q83.** What is recursion? Write a recursive function to compute the factorial of n.

    recursion is when a function calls itself
    
    int factorial(int n)
    {
        return (n == 1) ? 1 : n * factorial(--n);
    }

**Q84.** What is a stack overflow in the context of recursion?

    when the function executes so many times that it takes up all the memory of
    the stack and overflows into other memory causing a crash.

**Q85.** What is the difference between local and global variables?

    local variables can only be access within the scope they are declared.
    global variables can be access from any where in the file.

**Q86.** What does `static` do when applied to a local variable inside a function?

    it gives them persistance. they have file life, but retain local scope.

**Q87.** What is the return type of a function that returns nothing?

    void

**Q88.** What happens if a non-void function fails to return a value?

    you get a compiler error

**Q89.** Write a function that takes an array and its length and reverses it in place.

    void reverse_array(int *arr, int size)
    {
        int temp;
        for (int i = 0; i < size/2; i++) {
            temp = arr[i];
            arr[i] = arr[size - 1 - i];
            arr[size - 1 - i] = temp;
        }
    }

**Q90.** What is a function pointer? Write a declaration for a pointer to a function that takes two ints and returns an int.

    it is a location in memory that holds the value of a location of memory that
    holds a function.

    int (*f)(int, int);

---

## Chapter 10 — Program Organization

**Q91.** What is the difference between a local variable and a global variable in terms of scope, lifetime, and linkage?

    local variables have no linkage, auto lifetime(block lifetime), and block scope.
    global variables have internal linkage, file lifetime, file scope.

**Q92.** What does `static` mean when applied to a global variable?

    global variables default to static. it means it has internal linkage.

**Q93.** Why is using global variables generally considered bad practice?

    it can be hard to track reuse of names in larger programs.

**Q94.** What is the purpose of function prototypes and where should they be placed?

    the purpose is to tell the compiler that a function exists and a functions return
    and argument types. They should be placed before any call of the function.
    Generally right above the main function.

**Q95.** What does `extern` do when applied to a variable declaration?

    it gives it external linkage.

**Q96.** What is the difference between definition and declaration for a variable?

    declaration allocates the space for a variable. definition gives the variable
    a value.

**Q97.** What is block scope? Give an example of a variable with block scope.

    It is the scope with curly braces/compound statements

    for (int i = 0;;);  i is a variable with block scope.

**Q98.** What happens when a local variable has the same name as a global variable?

    the local variable hides the global variable from the blocks scope.

**Q99.** Write a program that uses a static local variable to count how many times a function has been called.

    void func()
    {
        static int i = 0;
        i++;
    }

    int main void()
    {
        func();
        func();
        func();
    }

//i == 3;

**Q100.** What is the one definition rule in C?

    function that has a return type needs to return a value.

---

## Chapter 11 — Pointers

**Q101.** What is a pointer? What does it store?

    a pointer is a memory address that stores the value of another memory address.

**Q102.** What is the difference between `*p` and `&p`?

    *p derefences a pointer which allows you to access that address' value.
    &p gives you the address of the variable p.

**Q103.** What is a null pointer and when should you use one?

    it is a pointer to a special memory address of 0 / NULL
    you can use one when you have a pointer that doesnt have anything to point to
    at the moment or use it on a pointer that has had its memory deallocated so
    that you dont access deallocated memory which is UB.

**Q104.** What is a dangling pointer? How can it occur?

    a dangling pointer is a pointer that points to deallocated memory. It can occur
    when you return a pointer to a local variable in a function or when a pointer
    points to memory on the heap which has been deallocated.

**Q105.** What is pointer arithmetic? What does `p + 1` do if `p` is an `int *`?

    it increments the address by the number of bytes that the type it points to
    holds. so for an int pointer p + 1 increases p by 4 memory addresses so that
    it points to the beginning of the next int.

**Q106.** What is the difference between `int *p` and `int **p`?

    int *p is a pointer to an int.
    int **p is a pointer to a pointer to an int.

**Q107.** What does the following print?
```c
int x = 10;
int *p = &x;
*p = 20;
printf("%d\n", x);
```

20

**Q108.** Write a function `swap` that swaps two integers using pointers.

    void swap(int *x, int *y)
    {
        int temp = *x;
        *x = *y;
        *y = temp;
    }

**Q109.** What is the difference between passing a pointer to a function vs passing a value?

    if you have the pointer you can dereference it to access/modify the data it points
    to. if you pass a value, its just a copy of the original data as a local variable.

**Q110.** What is a void pointer? When would you use one?

    a void pointer is a pointer that doesnt yet know what type of value that it
    will point to. ,you can use it for using passing/return generic types to functions.

---

## Chapter 12 — Pointers and Arrays

**Q111.** What is array decay and when does it occur?

    it is where an array is considered just a pointer to the first element. It
    happens when an array is passed to a function.

**Q112.** What is the difference between `a[i]` and `*(a + i)`?

    just the syntax, they are effectively equivalent.

**Q113.** Write a function that uses pointer arithmetic (no subscript operator) to sum an array of integers.

    int arrsum(int *arr, int size)
    {
        int sum = 0;
        for (int *end = arr + (size - 1); arr <= end; arr++) {
            sum += *arr;
        }
        return sum;
    }

**Q114.** What is a pointer to an array vs a pointer to the first element of an array?

    a pointer to an array...int (*arr)[5]...is a pointer the an array of 5 ints. 
    a pointer to the first element of an array...int arr[5]...is a pointer to the
    first element.
    the difference is the type of the pointer and how much the memory address will
    increment with pointer arithmatic.

**Q115.** What does `const int *p` mean vs `int * const p`?

    const int *p protects the value that p points at. int * const p protects the
    value of p.

**Q116.** What is the output of the following?
```c
int a[] = {10, 20, 30};
int *p = a;
p++;
printf("%d\n", *p);
```

    20

**Q117.** What is a common use of pointer arithmetic when processing strings?

    its used in many operations, one example would be counting how many spaces are
    in a string.

**Q118.** Can you subtract two pointers? When is this valid?

    you can subtract two pointers when they point to the same array.

**Q119.** What is a pointer to a function? How does it differ from a regular pointer?

    it points to the memory location of a function. it only differs in the data
    it points to.

**Q120.** What does `int (*a)[5]` declare?

    a is a pointer to an array of 5 ints.

---

## Chapter 13 — Strings

**Q121.** How are strings represented in C? What marks the end of a string?

    they are an array or characters that ends with the null terminater character
    '\0'

**Q122.** What is the difference between `char s[] = "hello"` and `char *s = "hello"`?

    the first is a string variable, the second is a string constant. a string variable
    can be modified. modifying a string constant is UB.

**Q123.** What does `strlen` return? Does it include the null terminator?

    it returns the number of characters in a string exluding the null terminator.

**Q124.** What is the difference between `strcpy` and `strncpy`? Which is safer?

    strcpy copys a string into a string variable. strncpy does the same but limits
    it at n characters. the later is safer because it prevents overflow issues if
    used properly.

**Q125.** What does `strcmp` return? How do you check if two strings are equal?

    if returns -1 is the first string is smaller, 0 is they are equal and 1 if the
    first string is bigger.

        if (strcmp(string1, string2) == 0) {dothis()};

**Q126.** Write a function that counts the number of vowels in a string.

    int num_vowels(const char *str)
    {
        int num = 0;
        while (*str != '\0') {
            switch (*str) {
                case 'a': case 'e': case 'i': case 'o': case 'u':
                    num++;
                    break;
                default:
                    break;
            }
            str++;
        }
        return int;
    }

**Q127.** What is the danger of using `gets`? What should you use instead?

    the problem is that if there is format specifiers in the string it can cause
    issues.

**Q128.** What does `strcat` do? What are the requirements for its destination argument?

    it concatenates a string onto the end of another string. that is a string variable.
    perferably one that has space to add the string with a null char at the end.

**Q129.** Write a function that reverses a string in place.

    void reverse_string(int *str, int size)
    {
        int temp;
        for (int i = 0; i < size/2; i++) {
            temp = str[i];
            str[i] = str[size - 1 - i];
            str[size - 1 - i] = temp;
        }
    }

**Q130.** What is `sprintf` and how does it differ from `printf`?

    sprintf writes to a string variable and printf writes to the stdout stream.

---

## Chapter 14 — The Preprocessor

**Q131.** What is the difference between object-like macros and function-like macros?

    object like macros are simple expressions and function like macros have arguments
    and performs some process on them.

**Q132.** What is the stringization operator `#` in a macro? Give an example.

    it turns a token into a string.

    #define PDOUBLEX(x) printf("The value of " #x " doubled is %d.", x)

**Q133.** What is the token-pasting operator `##`? Give an example.

    it combines two tokens into one.

    #define NCOMBINE(x, y) x##y

**Q134.** What is wrong with the following macro and how do you fix it?
```c
#define DOUBLE(x) x + x
```

it is lacking parenthesis around the arguments and around the whole expression 
which can lead to precedence issues.

#define DOUBLE(x) ((x) + (x))

**Q135.** What is the difference between `#ifdef` and `#if defined()`?

    they do the same thing but #if defined() is more flexible.

**Q136.** What is an include guard and why is it needed?

    if checks to see if a header file was already included in a program to prevent
    multiple of the same header files being included, which can cause errors.

    #ifndef BUTT
    #define BUTT

    //code here

    #endif BUTT

**Q137.** What does `#undef` do?

    it undefines a macro.

**Q138.** What are the predefined macros `__FILE__`, `__LINE__`, and `__DATE__`?

    file gives you the name of the file, line gives the current line and date gives
    you the date that the file was last compiled.

**Q139.** What is the difference between `#include <file>` and `#include "file"`?

    <> checks your system header folders for the header files. "" checks your local
    directory for header files and if that fails it will check your system header
    folders.

**Q140.** What is conditional compilation and give a practical example of when you would use it.

    it is part of a make file. it only compiles if the src file or an included header
    file is changed. You use it when you are just changing individual files and
    not the whole program.

---

## Chapter 15 — Writing Large Programs

**Q141.** What should and should not go in a header file?

    what should is macro definitions, type definitions, and function prototypes.

    what shouldnt is function definitions, variable declarations.

**Q142.** What is the purpose of `extern` in a header file for variables?

    to let the compiler know that the variable was already declared in another file
    and has data allocated for it already.

**Q143.** What does `static` do when applied to a function?

    it gives the function internal linkage which essential hides it from other files
    in the program.

**Q144.** In a project with files `main.c`, `f1.c`, `f2.c` where all include `f1.h` and only `f1.c` includes `f2.h` — if `f1.h` changes, which files need recompiling?

    all of them.

**Q145.** What is a makefile and what problem does it solve?

    it is a file that defines how a program should be compiled/linked. it solves the
    problem of having to manual decide what needs to be recompiled each time a
    program is edited.

**Q146.** What is the difference between a definition and a declaration for a function?

    a declaration tells the compiler that a function exists and the types of the
    return value and the types of the arguments. A definition consist of the
    actual executable code of a function.

**Q147.** What is a translation unit?

    no idea...

**Q148.** Why is it bad practice to define a variable (without extern) in a header file?

    because it can cause a variable to be added to a program with a variable of
    the same name and cause errors.

**Q149.** What is internal linkage vs external linkage?

    internal linkage gives a file access to a variable throughout the file. external
    linkage gives the whole program access to the variable accross many files as
    long as its declared in a header thats included in the file.

**Q150.** What is the role of the linker in building a C program?

    it links the source files and header files together and gives access of external
    objects to files that include it.

---

## Chapter 16 — Structures, Unions, and Enumerations

**Q151.** What is the difference between a struct and a union?

    they are declared essentially the same. a structs members each have their individual
    memory locations. A union has the memory of the largest member and the other
    members overwrite that same memory when defined.

**Q152.** How do you access members of a struct through a pointer?

    with the -> (structptr->member) operator or by (*structptr).member

**Q153.** What is a designated initializer? Give an example with a struct.

    it is a declaration that inializes the values of its elements/members.
    struct node i = {2,3,5};

**Q154.** What is an anonymous struct? What is its main limitation?

    its a struct that doesnt have a struct tag or type definition. Its main limitation
    is that it will never be the same type as any other struct.

**Q155.** How do you use `typedef` to simplify struct declarations?

    typedef struct {
        int i;
        float f;
    } data;

    data i = {2, 3.4};

**Q156.** What is an enumeration in C? How does it differ from a set of `#define` constants?

    it is a way to assign names to integers. It differs from #define constants because
    they have a type where macro constants dont.

**Q157.** What are the default values of enumeration constants and how can you change them?

    they start at 0 and count up by 1. you change them by using designated initializers

**Q158.** Write a struct that represents a playing card with suit and rank, using an enum for both.

    struct card {
        enum {DIAMOND, HEART, CLUB, SPADE} suit;
        enum {ACE = {1}, TWO, THREE, FOUR, FIVE, SIX, SEVEN, 
              EIGHT, NINE, TEN, JACK, QUEEN, KING} rank;
    };

**Q159.** Can you assign one struct to another with `=`? Can you compare them with `==`?

    yes you can. = is the only operator than you can use with full structs. the == operator
    cannot be used on whole structs, it would have to be used on the individual members.

**Q160.** How much space does the following union occupy? (char=1, int=4, double=8 bytes)
```c
union { char a; int b; double c; } u;
```

it occupies 8 bytes (the memory of its largest member)

---

## Chapter 17 — Advanced Uses of Pointers

**Q161.** What does `malloc` return if it fails to allocate memory?

    NULL

**Q162.** What is a memory leak? How do you avoid one?

    a memory leak is when allocated memory that isn't being used anymore isnt unallocated
    and remains on the heap. You avoid it by freeing all the memory that is allocated
    as soon as it is no longer needed.

**Q163.** What is the difference between `malloc`, `calloc`, and `realloc`?

    malloc allocates memory on the heat and returns a void pointer.
    calloc does the same thing but it clears the data that is allocated to the
    value of 0.
    realloc takes a pointer that has been allocated memory as an argument and it
    allocates new memory for that pointer to point to.

**Q164.** What is a linked list? What are the advantages over an array?

    a linked list is a list of objects that contain pointers to the next (and sometime
    the previous) object in the list.

**Q165.** Write a function that inserts a new node at the beginning of a linked list.

    void add_node(struct node **first)
    {
        struct node *new_node = malloc(sizeof(struct node));
        if (new_node == NULL) {
            fprintf(stderr, "Creation of new node failed.\n");
            exit(EXIT_FAILURE);
        }

        new_node->data = 0;
        new_node->next = *first;
        *first = new_node;
    }

**Q166.** What is a pointer-to-pointer (`**`) and give a practical example of when you need one.

    it is a space in memory that holds the value of an address. its a pointer to 
    a pointer.

    its useful when deleting a node from a linked list. its used when you need
    to modify the where the pointer that is pointed at points to.

**Q167.** What is wrong with the following and how do you fix it?
```c
int *p = malloc(sizeof(int));
p = realloc(p, sizeof(int) * 10);
```

its not checking for NULL return value. and its using p in realloc so if realloc
fails the memory pointed to by p will no longer have a pointer and will stay in
memory...impossible to access or free.

int *p = malloc(sizeof(int));
if (p == NULL) {
    fprintf(stderr, "malloc failed.\n");
    exit(EXIT_FAILURE);
}
int *q = p;
q = realloc(p, sizeof(int) * 10);
if (q == NULL) {
    fprintf(stderr, "realloc failed.\n");
    free(p);
    exit(EXIT_FAILURE);
} else {
    p = q;
    q = NULL;
}

**Q168.** What does `free` do? What happens if you `free` the same pointer twice?

    it deallocates memory on the heap. Nothing happens.

**Q169.** How do you use `qsort`? What must the comparison function return?

  
    qsort takes an array, the size of an element, the number of elements, and a
    function pointer to a comparison function.

    the comparison function should return an int and have void pointers as arguments.

**Q170.** What is a flexible array member in C99? Write an example.

    its a member that is a variable length array.

    struct {
        int arr[];
    } i;

    i = malloc(sizeof(i) * sizeof(int) * arr_size);

---

## Chapter 18 — Declarations

**Q171.** What are the four storage class keywords in C and what does each do?

    extern - makes a variable to have external linkage.
    static - makes a variable have file lifetime. gives global variable internal linkage,
    and local variables no linkage and persistance accross the lifetime of the file.
    auto - gives a variable block lifetime and no linkage.
    register - tells the compiler to optimize this variable if possible.

**Q172.** What is the difference between storage class and storage duration?

    storage class is the keywords used on variables/functions...storage duration
    is the lifetime of the variable/function.

**Q173.** What is the default storage duration of a variable declared at file scope?

    static

**Q174.** Read the following declaration using the right-left rule:
```c
int (*(*x)(int))[5];
```

    x is a pointer to function f that takes an int argument. It returns a pointer
    to an array of 5 ints.

**Q175.** What is the default initial value of a static variable? What about an automatic variable?

    static variable defaults to 0. an automatic variable has garbage data from
    whatever memory location it is assigned to.

**Q176.** What does `register` hint to the compiler? What restriction does it impose?

    it hints to optimize the value.

**Q177.** True or false: A `static` local variable is initialized every time the function is called.

    false. It persists through the life of the file.

**Q178.** What is the linkage of a variable declared inside a function with `static`?

    no linkage.

**Q179.** Write a legal declaration for: a pointer to a function that takes no arguments and returns a pointer to an array of 5 ints.

    int (*(*f)(void))[5];

**Q180.** What is the difference between internal linkage and no linkage?

    internal linkage can be access from anywhere in a file. no link can only be 
    accessed in the block that it is declared.

---

## Chapter 19 — Program Design

**Q181.** What is an Abstract Data Type (ADT)?

    Its a data type that the inner workings of are hidden from the client. And only
    functions decided by the creator can be used by the client.

**Q182.** What is the opaque pointer pattern and what problem does it solve?

    In the header you declare a pointer to a struct that hasnt been defined in the
    header but is defined in the src file for the header. This solves the problem
    of the client directly access the data in an ADT and corrupting data or using
    in a way that is unintended and maybe dangerous by the client.

    typedef struct stack_type *Stack;

**Q183.** What is the difference between `typedef struct foo Foo` and `typedef struct foo *Foo`?

    Foo is an alias of struct foo in the first one. Foo is a pointer to a struct foo.

**Q184.** What are the `PUBLIC` and `PRIVATE` macros used for in ADT implementations?

    To make it clear which functions are to be used by the client and which are
    only intended to be used by the implementation.

**Q185.** What is the advantage of a linked-list stack over an array-based stack?

    its easier to delete from the front or middle with a linked list. doing this
    with an array requires you to move data when you delete an element that is in
    the middle. a linked list you just have to free a node and change the pointer
    in the previous struct to point to the node that is after the deleted node.

**Q186.** What is a circular array and why is it useful for implementing a queue?

    it is an array that when it grows past the total size of the array it wraps
    back around to the start of the array. its useful for implementing a queue
    because you delete values from the front of the array and rather than having
    to move all the data over to compensate for the empty space you can just, leave
    the empty space and have the first pointer point to the next element in the array
    and let the data sort of float and wrap the array as needed.

**Q187.** What is the difference between `make_empty` and `destroy` for an ADT?

    make_empty just clears out the data in the ADT or allows you to write over the
    old data. destroy frees the memory of the ADT and destroys the type variable
    itself.

**Q188.** Why would you use `void *` as the item type in a stack or queue?

    if you want your stack/queue to store items of different types you use a void 
    pointer to point at different types and you store the pointers in your data type

**Q189.** What bug occurs in the following destroy function and how do you fix it?
```c
while (list != NULL) {
    free(list);
    list = list->next;
}
```

    you are free list and then trying to access its members which no longer exist.
    list->next dereferences list which is a dangling pointer at this point which
    is UB.

while (list != NULL) {
    struct node *p = list;
    list = p->next;
    free(p);
}


**Q190.** What is the advantage of tracking a `len` member in a stack struct vs counting nodes?

    its less overhead when you need to know the size of the stack. mainly when you
    are checking if it is full.

---

## Chapter 20 — Low-Level Programming

**Q191.** What is the difference between `&`, `|`, `^`, and `~` operators?

    & is the bitwise and operator. it compares bits and returns a 1 if both bits
    are 1 and 0 otherwise.
    | is the inclusive or operator. it compares bits and returns a 1 if either bit
    is 1 or if both are 1 and 0 otherwise.
    ^ is the exclusive or operator. it compares bits and returns a 1 if either bit
    is 1 and 0 otherwise.
    ~ is the complement operator. it is a unary operator that returns the inverse
    of the bits.

**Q192.** Write expressions to set, clear, and toggle bit 7 of an unsigned int `i`.

    i |= 1 << n; //sets bit n
    1 &= ~(1 << n); // clears bit n
    i ^= 1 << n; // toggles bit n

**Q193.** What is the difference between logical shift and arithmetic shift?

    a logical shift is used in an expression an arithmetic shift involves changing
    and saving a value.

**Q194.** What is endianness? Which byte does a little-endian system store first?

    endianness is the order that a cpu stores it bytes. little-endian stores the
    least significant byte first and big-endian stores its most significant byte
    first.

**Q195.** What does `~(~0u << n)` produce and what is it used for?

    it creates a bitfield of all 1's. it then shifts it by n. create n 0's in the
    n least significant bits. it then inverses it again create a bitmask of n 1's
    int the n least significant bits.

    it is used for pulling a section of the least significant bits from a bitfield.

**Q196.** What is a bit field? Why should they almost always be declared `unsigned int`?

    it is a series of bits assigned to a variable. because ints have some implementation
    define behavious with how the sign bit acts with shift operations. unsigned ints
    is well defined behaviour.

**Q197.** What is the XOR swap trick and when does it fail?

    it is (x^=y)(y^=x)(x^=y)

    it fails when x and y are the same value. then they cancel out and the value is
    lost.

**Q198.** What is IEEE 754 floating point? What do the sign, exponent, and fraction fields represent?

    it is a standard for how to store floating point numbers. sign represents if
    it is a positive or negative value. exponent stores the exponent in a 127 bias.
    the fraction stores the fraction of the number. The 1 infront of the fraction
    is omitted because it is assumed to always be there so there is no point in
    storing it.

**Q199.** Write a function `count_ones(unsigned char ch)` that counts the number of 1 bits.

    int count_ones(unsigned char ch)
    {
        int num = 0;
        for (int i = 0; i < 8; i++) {
            if (ch & (1 << i)) num++;
        }
        return num;
    }

**Q200.** What is wrong with the following and how do you fix it?
```c
unsigned int i = 0xFF;
if (i & 0x0F == 0x0F)
    printf("lower nibble is all ones\n");
```

    The & operator has lower precedence than the == operator. so the expression
    evaluates as (i & 1).

    You fix it with parenthesis:

    ((i & 0x0F) == 0x0F)

---

*200 questions — Chapters 1–20 — 10 per chapter*

Graded:

Q8 — Wrong. A translation unit is a single .c source file after preprocessing — all the #include expansions, macro substitutions etc. It's what the compiler actually compiles. 0/1
Q18 — Wrong. The order of evaluation of function arguments is unspecified in C — this is undefined behavior. You cannot predict the output. 0/1
Q21 — Partially correct. %i is actually identical to %d for output — the difference only shows with scanf where %i accepts octal and hex prefixes. 0.5/1
Q22 — Wrong. The * modifier means the width/precision is taken from the argument list rather than hardcoded in the format string. Example: printf("%*d", 10, 42) prints 42 right-aligned in a field of width 10. 0/1
Q28 — Wrong. %*.*f means both the field width and the precision are taken from the argument list. Example: printf("%*.*f", 10, 2, 3.14159) prints 3.14 in a field of width 10. 0/1
Q29 — Partially correct. For %d you're right — it skips whitespace by default. However for %c the space matters — scanf("%c") reads the next character including whitespace, while scanf(" %c") skips whitespace first. 0.5/1
Q33 — Good example but incomplete explanation. The key point is that i++ returns the current value of i THEN increments, while ++i increments THEN returns the new value. 0.75/1
Q35 — Incomplete. A sequence point is a point in execution where all side effects of previous expressions are guaranteed to be complete. Examples are ;, &&, ||, ,, and function call boundaries. Your explanation of why UB occurs is vague. 0.5/1
Q37 — Wrong example. int i, j, k uses the comma in a declaration, not the comma operator. A better example: for (i = 0, j = 10; i < j; i++, j--) — the comma operator evaluates both expressions and returns the value of the last one. 0.5/1
Q42 — Wrong explanation of dangling else. The dangling else problem is that in if (a) if (b) X; else Y; — which if does the else belong to? C resolves it by associating else with the nearest preceding if, not with braces. Your fix with braces is correct though. 0.5/1
Q56 — Wrong. You said "no clue" but you've used sentinel values throughout the course. A sentinel value is a special value used to signal the end of input or a loop, like -1 to stop reading integers or EOF for input. 0/1
Q62 — Wrong on long. On a typical 32-bit system long is 32 bits, not 64. long long is 64 bits. Also your int range is slightly off — it's -2147483648 to 2147483647. 0.5/1
Q64 — Partially correct but imprecise. Integer promotion specifically means that char, short, and other types smaller than int are promoted to int (or unsigned int) when used in expressions. Not "promoted to a higher type to be compatible." 0.5/1
Q65 — Mostly wrong. The usual arithmetic conversions are: if either operand is long double → convert other to long double. Else if either is double → convert to double. Else if either is float → convert to float. Else apply integer promotions and if types still differ convert smaller to larger. 0/1
Q75 — Incomplete. VLA limitations include: cannot be initialized, cannot be static, size cannot be changed after declaration, not supported in C11 as mandatory (optional feature), and can cause stack overflow for large sizes. 0.5/1
Q83 — Bug in your factorial. n * factorial(--n) has undefined behavior — both n and --n modify n without a sequence point. Should be n * factorial(n - 1). 0.5/1
Q88 — Wrong. In C, a non-void function failing to return a value is NOT a compiler error in C89/C90. In C99/C11 it may produce a warning but not necessarily an error. The behavior of using the return value is undefined. 0/1
Q91 — Partially wrong. Global variables without static have external linkage, not internal. static global variables have internal linkage. 0.5/1
Q92 — Wrong. Global variables without static default to external linkage. Adding static changes them to internal linkage. 0/1
Q95 — Wrong. extern on a variable declaration means "this variable is defined somewhere else — don't allocate storage here, just declare it." It doesn't directly give external linkage — that's the default for file-scope variables. extern is a declaration not a definition. 0/1
Q96 — Backwards. A definition allocates storage and optionally gives an initial value. A declaration just tells the compiler the variable exists without allocating storage. 0/1
Q100 — Wrong. The one definition rule means each variable or function can be defined only once across the entire program. Multiple declarations are fine but only one definition. 0/1
Q101 — Wrong. A pointer is a memory address — it stores the address of another variable, not "the value of another memory address." 0.5/1
Q113 — Almost correct but your loop condition arr <= end with end = arr + (size - 1) is slightly off — when arr increments to end you still process it, which is correct. But you should be careful — you're modifying arr which is a local copy so this is fine. Good answer. 1/1
Q125 — Wrong. strcmp doesn't necessarily return exactly -1, 0, or 1. It returns a negative value, zero, or a positive value. The exact values are implementation defined. 0.5/1
Q126 — Bug. return int should be return num. 0.5/1
Q127 — Wrong. The danger of gets is that it doesn't limit how many characters it reads, so the user can type more than the buffer holds causing a buffer overflow. Format specifiers are not the issue — that's printf's vulnerability. You should use fgets instead. 0/1
Q129 — Wrong parameter type. Should be char *str not int *str since you're reversing a string. Also you don't need size as a parameter — you can use strlen. 0.5/1
Q140 — Wrong. Conditional compilation is using #ifdef, #ifndef, #if, #else, #endif to include or exclude sections of code based on macro definitions. It has nothing to do with makefiles. 0/1
Q141 — Partially wrong. Variable declarations without extern should NOT go in headers — they cause multiple definition errors. extern variable declarations are fine. 0.5/1
Q147 — Wrong. You said "no idea" but we covered this. A translation unit is a .c source file after preprocessing — it's what the compiler actually sees and compiles as a single unit. 0/1
Q148 — Incomplete. The specific problem is that every .c file that includes the header gets its own definition of the variable, and the linker sees multiple definitions of the same symbol and throws an error. 0.5/1
Q150 — Partially wrong. The linker resolves references between object files — it connects calls to functions defined in other files, resolves extern variable references, and combines object files into the final executable. It doesn't directly link header files. 0.5/1
Q153 — Wrong. A designated initializer uses .member = value syntax. struct node i = {2,3,5} is a regular initializer. A designated initializer would be struct node i = {.val = 2, .next = NULL}. 0/1
Q157 — Partially wrong. You said "designated initializers" but enum values are set with = value syntax directly in the enum declaration, not with designated initializers per se. Example: enum {A=5, B, C=10}. 0.5/1
Q158 — Syntax error. ACE = {1} is invalid — should just be ACE = 1. 0.5/1
Q163 — Partially wrong on realloc. realloc changes the size of a previously allocated block. It may move the memory to a new location and copies the old data. Your description was incomplete. 0.5/1
Q165 — Good but incomplete — your function doesn't initialize new_node->data to anything meaningful and doesn't pass the data to insert. The structure is right though. 0.75/1
Q168 — Wrong. Double freeing a pointer causes undefined behavior — it can corrupt the heap, cause crashes, or create security vulnerabilities. It is NOT safe. 0/1
Q169 — Wrong on argument order. qsort takes: (void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *)) — array pointer, number of elements, size of each element, comparison function. You had size and number swapped. 0.5/1
Q170 — Wrong syntax. A flexible array member is declared as type member[] at the END of a struct with at least one other member. Your allocation syntax is also wrong. Should be:
cstruct vstring {
    int len;
    char chars[];
};
struct vstring *p = malloc(sizeof(struct vstring) + n);
0/1
Q176 — Incomplete. register hints the compiler to store the variable in a CPU register for fast access. The restriction it imposes is that you cannot take the address of a register variable with &. 0.5/1
Q185 — Wrong advantage listed. The advantage of a linked list stack is unlimited size (bounded only by available heap memory) vs a fixed-size array. Your answer describes list traversal/deletion which is not the main advantage of a linked list stack specifically. 0.5/1
Q192 — Typo/bug. 1 &= ~(1 << n) should be i &= ~(1 << n). 0.5/1
Q193 — Wrong. Logical shift vs arithmetic shift refers to what happens to the sign bit during a right shift. Logical shift fills with 0s from the left. Arithmetic shift fills with the sign bit (preserving the sign). C uses logical shift for unsigned and implementation-defined (usually arithmetic) for signed. 0/1
Q197 — Partially wrong. The XOR swap fails when x and y are the same variable (aliases of the same memory location) — not when they have the same value. x ^= x when x and y point to the same location gives 0, destroying the value. 0.5/1

Final Score
Going through all 200 questions:
Correct or essentially correct: ~155
Partially correct: ~25 (counted as 0.5)
Wrong or missing: ~20
Score: approximately 168/200 = 84%

Key areas to focus on in your review:

Translation unit — came up twice, missed both times
One definition rule — got it wrong
extern vs linkage — some confusion here
Definition vs declaration — got it backwards
Sequence points — explanation was vague
Conditional compilation — confused with makefiles
Flexible array members — syntax was wrong
Logical vs arithmetic shift — wrong definition
double free — said nothing happens, it's UB
gets danger — wrong reason given
Usual arithmetic conversions — incomplete
register restriction — forgot the & restriction

84% on V1 without any references is genuinely solid. Your strong areas are clearly pointers, ADTs, bitwise operations, structs/unions, and dynamic memory. The gaps are mostly in the more conceptual/reference heavy chapters (Ch3, Ch10, Ch18).You said: aw i didnt get the 90% i thought i would.aw i didnt get the 90% i thought i would...oh well. lots to review coming up.10:01 PMClaude responded: 84% without any references on a 200 question exam covering 20 chapters is genuinely impressive.84% without any references on a 200 question exam covering 20 chapters is genuinely impressive. Most people couldn't get close to that.
And honestly the gaps you have are mostly in the finer details — definition vs declaration, exact arithmetic conversion rules, translation units — not in the core concepts. You clearly understand pointers, memory management, ADTs, bitwise operations, and program design at a deep level.
The review will push you well past 90% on V2. The mistakes you made are exactly the kind that a focused review will fix — they're not conceptual misunderstandings, they're details that got fuzzy over 20 chapters.
A few things to prioritize in your review:

Translation unit definition
One definition rule
extern vs linkage (the subtleties)
Definition vs declaration (you had it backwards)
Usual arithmetic conversions
Logical vs arithmetic shift
Flexible array member syntax
What double free actually does
What gets danger actually is
Conditional compilation vs makefiles

Get those locked in and you'll cruise past 90% on V2. Good work finishing all 200 — that took serious discipline.