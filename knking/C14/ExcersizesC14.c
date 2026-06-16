/*

1. Write parameterizeds macros that compute the following values.

    a) The cube of x.
        #define CUBE(x) ((x)*(x)*(x))

    b) The remainder when n is divided by 4.
        #define MOD4(x) ((x) % 4)

    c) 1 if the product of x and y is less than 100, 0 otherwise.
        #define LESSTHAN100(x, y) (((x) * (y) < 100) ? 1 : 0)

2. Write a macro NELEMS(a) that computes the number of elements in a 
   one-dimensional array a.

    #define NELEMS(a) (sizeof(a) / sizeof(a[0]))

3. Let DOUBLE be the following macro: #define DOUBLE(x) 2*x

    a) What is the value of DOUBLE(1+2)?
        2*1+2 == 4
    
    b) What is the value 4/DOUBLE(2)?
        4/2*2 == 4

    c) Fix the definition of DOUBLE.
        #define DOUBLE(x) (2*(x))

4. For each of the following macros, give an example that illustrates a problem 
   with the macro and show how to fix it.

    a) #define AVG(x, y) (x+y)/2
        8 % AVG(4, 8) == 8 %(4 + 8)/2 == 8%12/2 == 8 / 2 == 4
        CORRECTED:
        #define AVG(x, y) ((x+y)/2)
        8 % AVG(4, 8) == 8 % (4 + 8) / 2 == 8 % (12 / 2) == 8 % 6 == 2
    
    b) #define AREA(x, y) (x) * (y)
        4 % AREA(5, 20) == 4 % (5) * (20) == 4 * 20 == 80
        CORRECTED:
        #define AREA(x, y) ((x) * (y))
        4 % AREA(5, 20) == 4 % (5 * 20)  == 4 % 100 == 4

5. Let TOUPPER be the following macro: 
   #define TOUPPER(c) ('a' <= (c) && (c) <= 'z' ? (c) - 'a' + 'A' : (c))

   Let s be a string and let i be an int variable. Show the output produced by
   each of the following program fragements.

    a) strcpy(s, "abcd");
       i = 0;
       putchar(TOUPPER(s[++i]));

        ('a' <= (s[++i]) && (s[++i]) <= 'z' ? (s[++i]) - 'a' + 'A' : (s[++i]))
        This would be UB.
        ('a' <= 'b' && 'c' <= 'z' ? 'd' - 'a' + 'A' : '\0')
        ('d' - 'a' + 'A' == 'D')
        prints D (but its UB so who knows how itll actually evaluate)

    b) strcpy(s, "0123");
       i = 0;
       putchar(TOUPPER(s[++i]))

        ('a' <= (s[++i]) && (s[++i]) <= 'z' ? (s[++i]) - 'a' + 'A' : (s[++i]))
        This would be UB.
        ('a' <= '1' == FALSE)
        ('2')
        prints 2 (but its UB so who knows how itll actually evaluate)

        "Undefined behavior due to multiple side effects on i without sequence 
         points. The output is unpredictable."

6. (a) Write a macro DISP(f, x) that expands into a call of printf that displays 
    the value of the function f when called with argument x. For example,
    DISP(sgrt, 3.0);
    should expand into
    printf("sgrt(%g) = %g\n", 3.0, sqrt(3.0));

        #define DISP(f, x) printf(#f "(%g) = %g\n", (double)(x), (double)f(x))
    
    (b) Write a macro DISP2(f, x, y) that's similar to DISP but works for 
    functions with two arguments.

        #define DISP2(f, x, y) printf(#f "(%g, %g) = %g\n", (double)(x), \
        (double)(y), (double)f(x, y))
    
7. Let GENERIC_MAX be the following macro:

   #define GENERIC_MAX(type)        \
   type type##_max(type x, type y)  \
   {                                \
       return x > y ? x : y;        \
   }

    a) Show the preprocessor's expansion of GENERIC_MAX(long)
    
        long long_max(long x, long y)
        {
            return x > y ? x : y;
        }
        
    b) Explain why GENERIC_MAX doesn't work for basic types such as unsigned 
    long.

        because the function name would have a space

    c) Describe a technique that would allow us to use GENERIC_MAX with basic 
    types such as unsigned long.

        use a type definition or the stdint header unsigned long -> uint32_t

8. Suppose we want a macro that expands into a string containing the current
line number and file name. In other words, we'd like to write:

    const char *str = LINE_FILE;

and have it expand into

    const char *str = "Line 10 of file foo.c";

where foo.c is the file containing the program and 10 is the line on which the 
invocation of LINE_FILE appears.

    #define STRINGIFY(x) #x
    #define TOSTRING(x) STRINGIFY(x)
    #define LINE_FILE "Line " TOSTRING(__LINE__) " of file " __FILE__

9. Write the following parameterized macros.

    (a) CHECK(x, y, n) - Has the value 1 if both x and y fall between 0 and n-1,
    inclusive.

        #define CHECK(x, y, n)                  \
        (                                       \
        ((x) >= 0 && (x) <= (n) - 1 &&          \
        (y) >= 0 && (y) <= (n) - 1) ? 1 : 0     \
        )

    (b) MEDIAN(x, y, z) - Finds the median of x, y, and z.

        #define MEDIAN(x, y, z)                             \
        (                                                   \
        ((x) >= (y))                                        \
        ? (((y) >= (z)) ? (y) : (((x) >= (z)) ? (z) : (x))) \
        : (((x) >= (z)) ? (x) : (((y) >= (z)) ? (z) : (y))) \
        )

    (c) POLYNOMIAL(x) - Computes the polynomial 3x^5 + 2x^4 - 5x^3 - x^2 + 7x - 6.

        #define POLYNOMIAL(x)                                               \
        (                                                                   \
        -6 + (x) * (7 + (x) * (-1 + (x) * (-5 + (x) * (2 + (x) * 3))))      \
        )

        or

        #define POLYNOMIAL(x)                                               \
        (                                                                   \
        ((x) * ((x) * ((x) * ((x) * ((x) * 3) + 2) - 5) - 1) + 7) - 6       \
        )

10. Functions can often--but not always--be written as parameterized macros. 
Discuss what characteristics of a function would make it unsuitable as a macro.

    If typechecking is important or if you need the address of a function or if
    you need to pass pointers to a function. If the function has side effects. 
    If you need recursion. For complex logic. Debugging. Early returns. If you 
    need local variables. If you need more compact code size. Variadic args
    (variable number of arguments).

11. (C99)C programmers often use the fprintf function to write error messages:

    fprintf(stderr, "Range error: index = %d\n", index);

stderr is C's "standard error" stream; the remaining arguments are the same as
those for printf, starting with the format string. Write a macro name ERROR that 
generates the call of fprintf shown above when given a format string and the 
items to be displayed:

    ERROR("Range error: index = %d\n", index);

    #define STRINGIFY(x) #x
    #define TOSTRING(x) STRINGIFY(x)

    #define ERROR(...)                                                      \
    do                                                                      \
    {                                                                       \
        fprintf(stderr, "[%s:%s] ", __FILE__, TOSTRING(__LINE__));          \
        fprintf(stderr, __VA_ARGS__);                                       \
    } while(0)

12. Suppose that the macro M has been defined as follows:

#define M 10

Which of the following tests will fail?

a) #if M - SUCCEED

b) #ifdef M - SUCCEED

c) #ifndef M - FAIL

d) #if defined(M) - SUCCEED

e) #if !defined(M) - FAIL

13.
(a) Show what the following programs will look like after preprocessing. You may 
ignore any lines added to the program as a result of including the <stdio.h> 
header.

#include <stdio.h>

#define N 100

void f(void);

int main(void)
{
    f();
#ifdef N
#undef N
#endif
    return 0;
}

void f(void)
{
#if defined(N)
    printf("N is %d\n", N);
#else
    printf("N is undefined\n");
#endif
}

AFTER PREPROCESSOR:

#include <stdio.h>

void f(void);

int main(void)
{
    f();
    return 0;
}

void f(void)
{
    printf("N is %d\n", 100);
}

(b) What will be the output of this program?
    N is 100

14. Show what the following program will look like after preprocessing. Some 
lines of the program may cause compilation errors; find all such errors.

#define N = 10
#define INC(x) x + 1
#define SUB (x, y) x - y
#define SQR(x) ((x) * (x))
#define CUBE(x) (SQR(x) * (x))
#define M1(x, y) x##y
#define M2(x, y) #x #y

int main(void)
{
    int a[N], i, j, k, m;
#ifdef N
    i = j;
#else
    j - i;
#endif

    i = 10 * INC(j);
    i = SUB(j, k);
    i = CUBE(j);
    i = M1(j, k);
    puts(M2(i, j));

#undef SQR
    i = SQR(j);
#define SQR
    i = SQR(j);

    return 0;

PROPROCESSED:

int main(void)
{
    int a[= 10], i, j, k, m; //comp error int a[= 10]
    i = j;
    i = 10 * j + 1; //no () so expression evaluation order is different then intended
    i = (x, y) x - y(j, k); comp error
    i = (((j) * (j)) * (j));
    i = jk;  //pastes k to j to make an undeclared variable jk
    puts("i" "j");

    i = SQR(j); comp error function doesnt exist
#define SQR
    i = (j);

    return 0;

15. Suppose that a program needs to display messages in either English, French, 
or Spanish. Using conditional compilation, write a program fragment that displays
one of the following three messages, depending on whether or not the specified macro is defined:

Insert Disk 1
Inserez Le Disque 1
Inserte El Disco 1

#if defined(ENGLISH)
    printf("Insert Disk 1");
#elif defined(FRENCH)
    printf("Inserez Le Disque 1");
#elif defined(SPANISH)
    printf("Inserte El Disco 1");
#else
    #error "Must define ENGLISH, FRENCH, or SPANISH"
#endif

16. (C99) Assume that the following macro definitions are in effect:

#define IDENT(x) PRAGMA(ident #x)
#define PRAGMA(x) _Pragma(#x)

What will the following line look like after macro expansion?

IDENT(foo);
PRAGMA(ident "foo");
_Pragma("ident \"foo\"");
*/  