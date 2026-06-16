#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>

int32_t greatest_common_divisor(int32_t num, int32_t denom);

int main(void)
{
    int32_t numerator;
    int32_t denominator;
    bool program_run = true;

    printf("This program reduces a fraction to its lowest form. (Enter q or Q to exit.)\n");

    while (program_run)
    {
        printf("Enter a fraction (n/m):");
        int32_t result = scanf("%d/%d", &numerator, &denominator);
        
        if (result == 2) //input succesful
        {
            if (denominator == 0)
            {
                printf("Denominator can't be 0. Try again.\n");
                while (getchar() != '\n');
                continue;
            }

            int32_t GCD = greatest_common_divisor(abs(numerator), abs(denominator));

            numerator /= GCD;
            denominator /= GCD;

            if (denominator < 0)
            {
                numerator = -numerator;
                denominator = -denominator;
            }

            if(denominator == 1)
            {
                printf("%d\n", numerator);
            }
            else
            {
                printf("%d/%d\n", numerator, denominator);
            }
        }
        else //input failed
        {
            int32_t c = getchar();

            if (c == 'q' || c == 'Q')
            {
                printf("Goodbye.\n");
                program_run = false;
            }
            else
            {
                while (c != '\n' && c != EOF) c = getchar();

                printf("Invalid input. Try again.\n");
            }   
        }
        while (getchar() != '\n');
    }

    return 0;
}

int32_t greatest_common_divisor(int32_t num_m, int32_t num_n)
{
    if (num_n > num_m) 
    {
        int32_t temp_num = num_m;
        num_m = num_n;
        num_n = temp_num;
    }

    while (num_n != 0)
    {
        int32_t remainder = num_m % num_n;
        num_m = num_n;
        num_n = remainder;
    }
    return num_m;
}