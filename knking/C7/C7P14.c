#include <stdio.h>
#include <math.h>

double newton(double n);

int main(void)
{
    int inp_val;
    double num, squareroot;
    printf("Enter a positive number: ");
    inp_val = scanf("%lf", &num);

    if (inp_val < 1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return 1;
    }

    if (num <= 0)
    {
        fprintf(stderr, "ERROR: Number must be above 0\n");
        return 1;
    }

    squareroot = newton(num);

    printf("The square root is %g.\n", squareroot);

    return 0;
}

double newton(double n)
{
    double m = 1;
    double temp = 0;
    while (fabs(temp - m) > m * 0.00001)
    {
        temp = m;
        m = (temp + n / temp) / 2;
    }
    
    return m;
}