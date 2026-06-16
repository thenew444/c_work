/*
1.  For each of the following declarations, identify the storage class, type
    qualifiers, type specifiers, declarators, and initializers.
    a)  static char **lookup(int level);

storage class: static
type qualifiers: none
type specifiers: char
declarators: **lookup(int level)
initializers: none

    b)  volatile unsigned long io_flags;

storage class: none
type qualifiers: volatile
type specifiers: unsigned long
declarators: io_flags
initializers: none

    c)  extern char *file_name[MAX_FILES], path[];

storage class: extern
type qualifiers: none
type specifiers: char
declarators: *file_name[MAX_FILES], path[]
initializers: none

    d)  static const char token_buf[] = "";

storage class: static
type qualifiers: const
type specifiers: char
declarators: token_buf[]
initializers: ""

2.  Answer each of the following questions with auto, extern, register, and/or
    static.
    a)  Which storage class is used primarily to indicate that a variable of function
        can be shared by several files?

extern

    b)  Suppose that a variable x is to be shared by several functions in one file
        but hidden from functions in other files. Which storage class should x be
        declared to have?

static

    c)  Which storage classes can affect the storage duration of a variable?

auto adn static

3.  List the storage duration (static or automatic), scope (block or file), and
    linkage (internal, external, or none) of each variable and parameter in the
    following file:

        extern float a;

        void f(register double b)
        {
            static int c;
            auto char d;
        }

        a has static storage duration, file scope, external linkage
        b has auto storage duration, block scope, no linkage
        c has static storage duration, blcok scope, no linkage
        d has auto storage duration, block scope, no linkage

4.  Let f be the following function. What will be the value of f(10) if f has never
    been called before? What will be the value of f(10) if f has been called five
    times previously?

        int f(int i)
        {
            static int j = 0;
            return i * j++;
        }

0
50

5.  State whether each of the following statements is true or false. Justify each
    answer.
    a)  Every variable with static storage duration has file scope.

false, only static variables outside functions have file scope.

    b)  Every variable declared inside a function has no linkage.

true, because they are either auto and only exist when the funxtion executes or are static
which has a static memory location but cant be access outside of the functions scope

    c)  Every variable with internal linkage has static storage duration.

true, because file scope variables default to static duration and have external lilnkage if you declare
a variable as static it has internal linkage

    d)  Every parameter has block scope.

true, they only exist while the function is executing

6.  The following functions is supposed to print an error message. Each message is
    preceded by an integer, indicating the number of times the function has been
    called. Unfortunately, the function always displays 1 as the number of the error
    message. Locate the error and show how to fix it without making any changes
    outside the function.

        void print_error(const char *message)
        {
            int n = 1;
            printf("Error %d: %s\n", n++, message);
        }

you would have to declare static int n = 1;

7.  Suppose that we declare x to be a const object. Which one of the following
    statements about x is false?
    a)  If x is of type int, it can be used as the value of a case label in a switch
        statement.

false

    b)  The compiler will check that no assignment is made to x.

true

    c)  x is subject to the same scope rules as variables.

true

    d)  x can be of any type.

true

8.  Write a complete description of the type of x as specified by each of the
    following declarations.
    a) char (*x[10])(int);

x is an array of ten pointers to functions that return type char and have one argument of type int

    b) int (*x(int))[5];

x is a function with an argument of type int that returns a pointer to an array of 5 ints

    c) float *(*x(void))(int);

x is a function with no arguments that returns a function pointer with an argument of int that returns a float pointer

    d) void (*x(int, void (*y)(int)))(int);

x is a function with two arguments type int and type function pointer with int 
argument with no return value that returns a function pointer with an int argument that has no return value

9.  Use a series of type definitions to simplify each of the declarations in
    Exercise 8.

    typedef char (*FuncPtr)(int);
    FuncPtr x[10];

    typedef int Arr5[5];
    typedef Arr5 *Arr5Ptr;
    Arr5Ptr x(int);

    typedef float *FloatPtr;
    typedef FloatPtr (*FuncPtr)(int);
    FuncPtr x(void);

    typedef void (*VoidFuncPtr)(int);
    VoidFuncPtr x(int, VoidFuncPtr y);

10. Write declarations for the following variables and functions:
    a)  p is a pointer to a function with a character pointer argument that returns
        a character pointer.

char *(*p)(char *);
    
    b)  f is a function with two arguments: p, a pointer to a structure with tag
        t, and n, a long intger, f returns a pointer to a function that has no
        arguments and returns nothing.

void (*f(struct t *p, long n))(void);

    c)  a is an array of four pointers to functions that have no arguments and
        return nothing. The elements of a initially point to functions named insert,
        search, update, and print.

void (*a[4])(void) = {insert, search, search, print};

    d)  b is an array of 10 pointers to functions with two int arguments that
        return structures with tag t.

struct t (*b[10])(int, int);

11. In section 18.4, we saw that the following declarations are illegal:

        int f(int)[];       //functions can't return arrays
        int g(int)(int);    //functions can't return functions
        int a[10](int);     //array elements can't be functions

    We can, however, achieve similar effects by using pointers: a function can
    return a pointer to the first element in an array, a function can return a
    pointer to a function, and the elements of an array can be pointers to functions.
    Revise each of these declarations accordingly.

    int (*f(int))[];
    int (*g(int))(int);
    int (*a[10])(int);



12. (a) Write a complete description of the type of the function f, assuming that
    it's declared as follows:

        int (*f(float (*)(long), char *))(double);

f is a function with 2 arugments (type function pointer with long argument that 
returns a float and type char pointer) that returns a function pointer with an argument of type double
and returning an int.
    
    (b) Give an example showing how f would be called.

int (*IntFuncPtr)(double) = f(FloatFuncPtr, char_ptr);
int result = IntFuncPtr(3.14);

of

int result = f(FloatFuncPtr, char_ptr)(3.14);

13. Which of the following declarations are legal? (Assume that PI is a macro that
    represents 3.14159.)
    a)  char c = 65;

Legal

    b)  static int i = 5, j = i * i;

illegal because static variables must be initialized with constant expressions.

    c)  double d = 2 * PI;

Legal

    d)  double angles[] = {0, PI / 2, PI, 3 * PI / 12};

Legal

14. Which kind of variables cannot be initialized?
    a)  Array variables
    b)  Enumeration variables
    c)  Structure variables
    d)  Union variables
    e)  None of the above

e

15. Which property of a variable determines whether or not it has a default initial
    value?
    a)  Storage duration
    b)  Scope
    c)  Linkage
    d)  Type

a) if it has static storage duration it is defaulted to 0.
*/