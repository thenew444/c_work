/*
#include <stdio.h>

int main(void)
{
    int num;

    printf("Enter a number between 0 and 32767: ");
    scanf("%d", &num);

    printf("In octal, your number is: %d%d%d%d%d\n", (num / 8) / 8 / 8 / 8 % 8, (num / 8) / 8 / 8 % 8, (num / 8) / 8 % 8, (num / 8) % 8, num % 8);
    printf("In binary, your number is: %d%d%d%d%d%d%d%d%d%d%d%d%d%d%d%d\n", num/2/2/2/2/2/2/2/2/2/2/2/2/2/2/2%2, num/2/2/2/2/2/2/2/2/2/2/2/2/2/2%2, 
        num/2/2/2/2/2/2/2/2/2/2/2/2/2%2, num/2/2/2/2/2/2/2/2/2/2/2/2%2, num/2/2/2/2/2/2/2/2/2/2/2%2, num/2/2/2/2/2/2/2/2/2/2%2, num/2/2/2/2/2/2/2/2/2%2, 
        num/2/2/2/2/2/2/2/2%2, num/2/2/2/2/2/2/2%2, num/2/2/2/2/2/2%2, num/2/2/2/2/2%2, num/2/2/2/2%2, num/2/2/2%2 ,num/2/2%2 ,num/2%2 ,num%2);
        
    return 0;
}
*/

#include <stdio.h>

int main(void)
{
    int num;

    printf("Enter a number between 0 and 32767: ");
    scanf("%d", &num);

    printf("In octal, your number is: 0%o\n", num);
    printf("In binary, your number is: %d%d%d%d%d%d%d%d%d%d%d%d%d%d%d%d\n", (num >> 15) & 1, (num >> 14) & 1,(num >> 13) & 1,(num >> 12) & 1,(num >> 11) & 1,(num >> 10) & 1,
        (num >> 9) & 1,(num >> 8) & 1,(num >> 7) & 1,(num >> 6) & 1,(num >> 5) & 1,(num >> 4) & 1,(num >> 3) & 1,(num >> 2) & 1,(num >> 1) & 1, num & 1);
    printf("In hex, your number is: %#x\n", num);

    return 0;
}