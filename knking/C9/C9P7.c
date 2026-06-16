#include <stdio.h>

int power(int x, int n);

int main(void)
{
    int num, exponent;
    printf("Enter a number and its exponent: ");
    if (scanf("%d%d", &num, &exponent) != 2)
    {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    printf("%d\n", power(num, exponent));

    return 0;
}

int power(int x, int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        if (n % 2 == 0)
        {
            return power(x, n / 2) * power(x, n / 2);
        }
        else
        {
            return x * power(x, n - 1);
        }
    }
        
}