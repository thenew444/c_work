/*
1.
int a[] = {5, 15, 34, 54, 14, 2, 52, 72};
int *p = &a[1], *q = &a[5];
a)*(p+3) == 14
b)*(q-3) == 34
c)q-p == 4
d)p < q == true;
e)*p < *q == false;

2.
int *high, *low, *middle;
middle = (low + high) / 2;

its illegal because you cant add pointer variables(you can only add or subtract numbers or subtrace point variables)
middle = low + (high - low) / 2;

3.
#define N 10

int a[N] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
int *p = &a[0], *q = &a[N-1], temp;

while (p < q)
{
    temp = *p;
    *p++ = *q;
    *q-- = temp;
}

answer is:
a[N] == {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};

4.
#include <stdbool.h>

#define STACK_SIZE 100

int top = 0;
int *Ptop = &top;

void make_empty(void)
{
    *Ptop = 0;
}

bool is_empty(void)
{
    return *Ptop == 0;
}

bool is_full(void)
{
    return *Ptop == STACK_SIZE;
}

5.
int a[10];
int *p = a;

a) p == a[0] illegal because p is type int * and a[0] is type int
b) p == &a[0] legal and true
c) *p == a[0] legal and true
d) p[0] == a[0] legal and true because p[0] == *(p+0)

6.
int sum_array(const int a[], int n)
{
    int i, sum;

    sum = 0;
    for (i = 0; i < n; i++)
        sum += a[i];
    return sum;
}

rewrite using point arithmatic rather than subscripting

int sum_array(const int *a, int n)
{
    int sum = 0;
    
    for (const int *end = a + n; a < end; a++)
        sum += *a;
    return sum;
}

7.
bool search(const int *a, int n, int key)
{
    for (const int *end = a + n; a < end; a++)
    {
        if (*a == key) return true;
    }
    return false;
}

8.
void store_zeros(int a[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        a[i] = 0;
}

rewrite using pointer arithmatic (remove all instances of [] and int i)

void store_zeros(int *a, int n)
{
    for (int *end = a + n; a < end; a++)
        *a = 0;
}

9.
double inner_product(const double *a, const double *b, int n)
{
    double sum = 0.00;
    for (const double *end = a + n; a < end; a++, b++)
    {
        sum += *a * *b;
    }
    return sum;
}

10.
int *find_middle(int a[], int n)
{
    return &a[n/2];
}

rewrite with point arithmatic:

int *find_middle(int *a, int n)
{
    return a + n/2;
}

11.
int find_largest(int a[], int n)
{
    int i, max;

    max = a[0];
    for (i = 1; i < n; i++)
        if (a[i] > max)
            max = a[i];
    return max;
}

rewrite with point arithmatic:

int find_largest(int *a, int n)
{
    int max = *a;
    for (int *end = a + (n-1); a <= end; a++)
        if (*a > max)
            max = *a;
    return max;
}

12.
#include <limits.h>

void find_two_largest(const int *a, int n, int *largest, int *second_largest)
{
    *largest = INT_MIN;
    *second_largest = INT_MIN;

    for (const int *end = a + n; a < end; a++)
    {
        if (*a > *largest)
        {
            *second_largest = *largest;
            *largest = *a;
        } 
        else if (*a > *second_largest)
        {
            *second_largest = *a;
        }
    }
}

13.
#define N 10

double ident[N][N];
int row, col;

for (row = 0; row < N; row++)
    for (col = 0; col < N; col++)
        if (row == col)
            ident[row][col] = 1.0;
        else
            ident[row][col] = 0.0;

Refactored:

#define N 10

double ident[N][N];
double *p = &ident[0][0];
int count = 0;

for (double *end = p + N*N; p < end; p++, count++)
    {
        if (count % (N+1) == 0)
            *p = 1.0;
        else
            *p = 0.0;
    }

14.
assume temp holds the hourly temp of 1 week. use search function to search for value 32.


bool search(const int *a, int n, int key);

int main(void)
{
    int temperatures[7][24];

    search(temperatures[0], 7 * 24, 32);
}


bool search(const int *a, int n, int key)
{
    for (const int *end = a + n; a < end; a++)
    {
        if (*a == key) return true;
    }
    return false;
}

15.
int i = 2;

for (int *p = a[i], *end = a[i] + 24; p < end; p++)
{
    printf("%d ", *p);
}
printf("\n");

16.
int find_largest(int *a, int n)
{
    int max;

    max = *a;

    for (int *end = a + n; a < end; a++)
        if (*a > max)
            max = *a;
    return max;
}

int (*p)[24];
int (*end)[24] = a + 7;

for (p = a; p < end; p++)
{
    printf("%d ", find_largest(*p, 24));
}
printf("\n")

17.
int sum_two_dimensional_array(const int a[][LEN], int n)
{
    int i, j, sum = 0;

    for (i = 0; i < n; i++)
        for (j= 0; j < LEN; j++)
            sum += a[i][j];
    return sum;
}

REWRITE:

int sum_two_dimensional_array(const int (*a)[LEN], int n)
{
    int sum = 0;
    const int *p = a[0];
    const int *end = p + n * LEN;
    

    for (; p < end; p++)
        sum += *p;
    return sum;
}

18.
int evaluate_position(const char (*board)[8])
{
    int white = 0;
    int black = 0;

    const char *p = board[0];
    const char *end = p + 8 * 8

    for (; p < end; p++)
    {
        char piece = *p;
        bool is_white = isupper(piece);
        int temp = 0;

        switch (toupper(piece))
        {
            case 'Q':
                temp = 9;
                break;
            case 'R':
                temp = 5;
                break;
            case 'B': case 'N':
                temp = 3;
                break;
            case 'P':
                temp = 1;
                break;
        }

        if (is_white) white += temp;
        else black += temp;
    }

    return white - black;
}
*/ 