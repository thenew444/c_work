#include <stdio.h>

int main(void)
{
    float x = 0;
    printf("Enter a number for x\n");
    scanf("%f", &x);
    printf("%f\n", (((((((((3*x)+2)*x)-5)*x)-1)*x)+7)*x)-6);
    return 0;
}