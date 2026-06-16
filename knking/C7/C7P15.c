#include <stdio.h>

int main(void)
{
    int num, inp_val;
    long double ans = 1;
    printf("Enter a positive integer: ");
    inp_val = scanf("%d", &num);

    if (inp_val < 1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return 1;
    }

    if (num < 0)
    {
        fprintf(stderr, "Number must be above 0.\n");
        return 1;
    }

    for (int i = 1; i <= num; i++)
    {
        ans *= i;
    }

    printf("Factorial of %d is %Lf.\n", num, ans);

    return 0;
}

/*
a.short = 7
b.int = 16
c.long = 20
d.long long = 20
e.float = 34
f.double = 170
g.long double = 1754 woah
*/