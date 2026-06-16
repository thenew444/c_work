#include <stdio.h>

int polynomial(int x);

int main(void)
{
    int num;

    printf("This program calculates 3x^5 + 2x^4 - 5x^3 - x^2 + 7x - 6.\n");
    printf("Enter x: ");

    if (scanf("%d", &num) != 1)
    {
        fprintf(stderr, "Enter an integer.\n"); 
        return 1;
    }

    printf("%d\n", polynomial(num));

    return 0;
}

int polynomial(int x)
{
    return x * (x * (x * (x * (x * 3 + 2) - 5) - 1) + 7) - 6;
}