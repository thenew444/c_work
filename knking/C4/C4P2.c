#include <stdio.h>

int main(void)
{
    int digit;
    
    printf("Enter a three-digit number: ");
    scanf("%d", &digit);
    printf("The reversal is: %d%d%d\n", digit % 10, (digit % 100) / 10, digit / 100);

    return 0;
}