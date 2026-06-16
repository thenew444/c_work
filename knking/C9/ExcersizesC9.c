/*
1.
double triangle_area(double base, height)
double product;
{
    product = base * height;
    return product / 2;
}

CORRECTED:
double triangle_area(double base, double height)
{
    double product = base * height;
    return product / 2;
}

2.
int check(int x, int y, int n)
{
    if (x < 0 || y < 0) return 0;
    if (x > n-1 || y > n-1) return 0;
    return 1;
}

3.
int gcd(int m, int n)
{
    while (n != 0)
    {
        int temp = m % n;
        m = n;
        n = temp;
    }
    return m;
}

4.
int day_of_year(int month, int day, int year)
{
    int days = 0;
    for (int i = 1; i < month; i++)
    {
        switch (i)
        {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            days += 31;
            break;
            case 4: case 6: case 9: case 11:
            days += 30;
            break;
            case 2:
            if (is_leap_year(year)) days += 29;
            else days += 28;
            break;
        }
    }
    return days + day;
}

bool is_leap_year(int year)
{
    if (year % 4 != 0) return false;
    if (year % 100 == 0 && year % 400 != 0) return false;
    return true;
}

5.
#include <stdlib.h>

int num_digits(int n)
{
    if (n == 0) return 1;

    n = abs(n);

    int digits = 0;
    while (n != 0)
    {
        n /= 10;
        digits++;
    }
    
    return digits;
}

6.
#include <stdio.h>
#include <stdlib.h>

int digit(int n, int k);

int main(void)
{

    printf("%d\n", digit(829, 7));
}

int digit(int n, int k)
{
    n = abs(n);

    for (int i = 1; i < k; i++)
    {
        n /= 10;
        if (n == 0) return 0;
    }

    return n % 10;
}

7.
int f(int a, int b) {...}

int i;
double x;

a. i = f(83, 12);  //legal
b. x = f(83, 12);  //legal but implicitly converts return value of f to a double
c. i = f(3.15, 9.28);  //legal but double consts get typecast to int and truncated
d. x = f(3.15, 9.28);  //legal. same as c but return value gets implicity converted to double
e. f(83, 12);  //legal but nothing is done with return value

8.
a. void f(double x); valid prototype
b. void f(double); valid prototypes only require the type
c. void f(x); invalid prototype (needs to declare argument type)
d. f(double x); this is invalid (need to declare function return type)

9.
#include <stdio.h>

void swap(int a, int b);

int main(void)
{
    int i = 1, j = 2;

    swap(i, j);
    printf("i = %d, j = %d\n", i, j);
    return 0;
}

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}

//this is a trick questions (sort of) because i and j are passed by value
(NOT by reference) so the function doesnt affect i and j. only the temp
variables a and b which get removed from the stack after the function ends

so it would print i = 1, j = 2

10.
a)

int largest(int a[], int n)
{
    int largest = INT_MIN
    for (int i = 0; i < n; i++)
    {
        if (a[i] > largest) largest = a[i];
    }
    return largest;
}

b)
double average(int a[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += a[i];
    }
    return (double)sum / n;
}

c)
int num_of_positives(int a[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] >= 0) count++;
    }
    return count;
}

11.

float compute_GPA(char grades[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        switch(toupper(grades[i]))
        {
            case 'A':
                sum += 4;
                break;
            case 'B':
                sum += 3;
                break;
            case 'C':
                sum += 2;
                break;
            case 'D':
                sum += 1;
                break;
        }
    }
    return (float)sum / n;
}

12.

double inner_product(double a[], double b[], int n)
{
    double sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += a[i] * b[i];
    }
    return sum;
}

13.
int evaluate_position(char board[8][8])
{
    int white = 0;
    int black = 0;

    for (int row = 0; row < 8; row++)
    {
        for (int col = 0; col < 8; col++)
        {
            char piece = board[row][col];
            bool is_white = isupper(piece);
            int temp = 0;


            switch (toupper(piece))
            {
                case 'Q':
                    temp += 9;
                    break;
                case 'R':
                    temp += 5;
                    break;
                case 'B': case 'N':
                    temp += 3;
                    break;
                case 'P':
                    temp += 1;
                    break;
            }

            if (is_white) white += temp;
            else black += temp; 
        }
    }

    return white - black;
}

14.
bool has_zero(int a[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        if (a[i] == 0)
            return true;
        else
            return false;
    
}

CORRECTED:
bool has_zero(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] == 0) return true;
    }
    return false;
}

15.
double median(double x, double y, double z)
{
    if (x <= y)
        if (y <= z) return y;
        else if (x <= z) return z;
        else return x;
    if (z <= y) return y;
    if (x <= z) return x;
    return z;
}

CORRECTED:
double median(double x, double y, double z)
{
    double med;
    if ((x <= y && y <= z) || (z <= y && y <= x)) med = y;
    else if ((y <= x && x <= z) || (z <= x && x <= y)) med = x;
    else med = z;

    return med;
}

16.
int fact(int n)
{
    return n <= 1 ? 1 : n * fact(n-1);
}

17.
int fact(int n)
{
    int temp = 1;
    for (int i = 1; i <= n; i++)
    {
        temp *= i;
    }
    return temp;
}

18.
int gcd(int m, int n)
{
    while (n != 0)
    {
        int temp = m % n;
        m = n;
        n = temp;
    }
    return m;
}

rewrite as recursive:

int gcd(int m, int n)
{
    return n == 0 ? m : gcd(n, m % n);
}

19.
void pb(int n)
{
    if (n != 0)
    {
        pb(n / 2);
        putchar('0' + n % 2);
    }
}

say n = 9
pb(int 9)
    pb(int 4)
        pb(int 2)
            pb(int 1) prints 1
        pb(int 2) prints 0
    pb(int 4) prints 0
pb(int 9) prints 1
*/

#include <stdio.h>

void pb(int n);

int main(void)
{
    int num;
    printf("Enter a positive number:");
    scanf("%d", &num);

    pb(num);
    printf("\n");

    return 0;
}

void pb(int n)
{
    if (n != 0)
    {
        pb(n / 2);
        putchar('0' + n % 2);
    }
}

//this converts a decimal number to a binary number