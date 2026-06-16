/*
1. 
int i, *p;
p = &i;

a)*p == i
b) &p != i
c) *&p != i
d) &*p != i
e) *i != i //compiler warning
f) &i != i
g) *&i == i
h) &*i != i //compiler warning

2.
int i, *p, *q;

a) p = i; illegal
b)*p = &i; legal but changes i value to &i 
    WRONG cant assign int * to int lvalue
c) &p = q; legal pointer to pointer (backwards though so not sure if compiler allows)
    WRONG &p is not an lvalue (an address cant be assigned too)
d) p = &q; legal pointer to pointer
    WRONG: p is type int * and &q is type int ** so TYPE MISMATCH
e) p = *&q; legal (p = q)
f) p = q; legal
g) p = *q; not legal *q isnt a pointer
    WRONG p is type int * and *q is type int
h) *p = q; legal but asigns the object p is pointing at to the address q points to
    WRONG *p is type int and q is type int *
i) *p = *q; legal 

3.
void avg_sum(double a[], int n, double *avg, double *sum)
{
    int i;

    sum = 0.0;
    for (i = 0; i < n; i++)
        sum += a[i];
    avg = sum / n;
}

CORRECTED:
void avg_sum(double a[], int n, double *avg, double *sum)
{
    int i;

    *sum = 0.0;
    for (i = 0; i < n; i++)
        *sum += a[i];
    *avg = *sum / n;
}

4.
prompt is to write the function void swap(int *p, int *q);

void swap(int *p, int *q)
{
    int temp = *p;
    *p = *q;
    *q = temp;
}

int a = 5;
int b = 2;
swap(&a, &b);
printf("a = %d. b = %d.\n", a, b);

//printfs a = 2. b = 5.

5.
write : void split_time(long total_sec, int *hr, int *min, int *sec);

takes time as number of seconds since midnight and stores hours mins secs into 
int variables being pointed to by arguments

#include <stdio.h>

void split_time(long total_sec, int *hr, int *min, int *sec)
{
    *sec = total_sec % 60;
    *min = (total_sec /= 60) % 60;
    *hr = (total_sec / 60) % 24;
}

int main(void)
{
    int hr, min, sec;
    long total_sec;

    printf("Enter seconds past midnight: ");
    scanf("%ld", &total_sec);

    split_time(total_sec, &hr, &min, &sec);

    printf("Time is %02d:%02d:%02d.", hr, min, sec);

    return 0;
}

6.
write the following function: void find_two_largest(int a[], int n, int *largest,
    int *second_largest);

void find_two_largest(int a[], int n, int *largest, int *second_largest)
{
    *largest = INT_MIN;
    *second_largest = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        if (a[i] > *largest)
        {
            *second_largest = *largest;
            *largest = a[i];
        }
        else if (a[i] > *second_largest)
        {
            *second_largest = a[i];
        }
    }
}

7.
write: void split_date(int day_of_year, int year, int *month, int *day);

bool is_leapyear(int year)
{
    if (year % 4 != 0) return false;
    if (year % 100 == 0 && year % 400 != 0) return false;
    return true;
}

void split_date(int day_of_year, int year, int *month, int *day)
{
    int days_per_month[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (is_leapyear(year)) days_per_month[1] += 1;

    int i;

    for (i = 0; day_of_year > days_per_month[i]; i++ )
    {
        day_of_year -= days_per_month[i];
    }
    
    *month = i + 1;
    *day = day_of_year;
}

8.

int *find_largest(int a[], int n)
{
    int largest = INT_MIN;
    int *largestP = a;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > largest) 
        {
            largest = a[i];
            largestP = &a[i]; 
        }
    }
    return largestP;
}

*/
