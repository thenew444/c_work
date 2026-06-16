#include <stdio.h>
#include <stdint.h>
#include <time.h>

int main(void)
{
    clock_t begin = clock();

    uint32_t carries[1001];
    uint32_t digits[1001];

    for (int i = 0; i < 1001; i++)
    {
        carries[i] = 0;
        digits[i] = 0;
    }

    digits[1000] = 2;
    uint32_t num_of_digits = 1;
    uint32_t power = 1;

    while (power < 1000)
    {
        for (uint32_t n = 1; n <= num_of_digits; n++)
        {
            uint32_t ones_digit = 0;
            uint32_t temp = digits[1001-n] * 2;
            if (carries[1001-n] == 1) 
            {
                temp += 1;
                carries[1001-n] = 0;
            }

            ones_digit = temp % 10;

            if (temp > 9) carries[1000-n] = 1;
            if (temp > 9 && n == num_of_digits) num_of_digits += 1;
            
            digits[1001-n] = ones_digit;
        }
        power++;
    }

    uint32_t sum = 0;

    clock_t end = clock();
    double time_spent = (double)(end - begin) / CLOCKS_PER_SEC;

    for (uint32_t i = num_of_digits; i > 0; i--)
    {
        printf("%d", digits[1001 - i]);
        sum += digits[1001 - i];
    }
    printf("\n");
    printf("The sum of the digits is: %d\n", sum);
    printf("Took %fs.\n", time_spent);
    
    return 0;
}