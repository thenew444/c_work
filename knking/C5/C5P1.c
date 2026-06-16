#include <stdio.h>

int main(void)
{
    long long num;
    int digit_counter = 0;
    printf("Enter a number: ");
    scanf("%lld", &num);
    do
    {
        num /= 10;
        ++digit_counter;
    } while (num != 0);

    printf("Your number has %d digits.\n", digit_counter);
    return 0;
}