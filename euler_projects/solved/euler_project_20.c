/*
n! means n x (n - 1) x ... x 3 x 2 x 1.
For example, 10! = 10 x 9 x ... x 3 x 2 x 1 = 3628800,
and the sum of the digits in the number 10! is 3+6+2+8+8+0+0 = 27.
Find the sum of the digits in the number 100!.
*/

#include <stdio.h>
#include <stdint.h>
#include <time.h>

#define N 1000

int main(void)
{
    clock_t begin = clock();

    uint32_t carries[N] = {0};
    uint32_t digits[N] = {0};

    digits[N - 1] = 1;
    uint32_t num_of_digits = 1;

    for (int i = 1; i <= 100; i++)
    {
        for (uint32_t j = 1; j <= num_of_digits; j++)
        {
            uint32_t ones_digit = 0;
            uint32_t temp = digits[N - j] * i;

            if (carries[N - j] > 0) 
            {
                temp += carries[N - j];
                carries[N - j] = 0;
            }

            ones_digit = temp % 10;

            if (temp > 9) carries[(N - 1) - j] = temp / 10;
            if (temp > 9 && j == num_of_digits) num_of_digits += 1;
            
            digits[N - j] = ones_digit;
        }
    }

    uint32_t sum = 0;

    clock_t end = clock();
    double time_spent = (double)(end - begin) / CLOCKS_PER_SEC;

    printf("The number is: ");

    for (uint32_t i = num_of_digits; i > 0; i--)
    {
        printf("%d", digits[N - i]);
        sum += digits[N - i];
    }
    
    printf("\n");
    printf("Which has %d digits.\n", num_of_digits);
    
    printf("The sum of the digits is: %d\n", sum);
    printf("Took %fs.\n", time_spent);
    
    return 0;
}