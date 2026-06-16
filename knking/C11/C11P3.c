#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

void reduce(int32_t num, int32_t denom, int32_t *r_num, int32_t *r_denom);

int main(void)
{
    int32_t numerator, denominator, r_numerator, r_denominator;

    printf("This program reduces a fraction to its lowest form. (Enter q or Q to exit.)\n");

    while (1)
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

            reduce(abs(numerator), abs(denominator), &r_numerator,
                   &r_denominator);

            if (numerator < 0)
            {
                r_numerator = -r_numerator;
            }
            if(denominator < 0)
            {
                r_numerator = -r_numerator;
            }

            if(r_denominator == 1)
            {
                printf("%d\n", r_numerator);
            }
            else
            {
                printf("%d/%d\n", r_numerator, r_denominator);
            }
        }
        else //input failed
        {
            int32_t c = getchar();

            if (c == 'q' || c == 'Q')
            {
                printf("Goodbye.\n");
                return 0;
            }
            else
            {
                while (c != '\n' && c != EOF) c = getchar();

                printf("Invalid input. Try again.\n");
            }   
        }
    }
}

void reduce(int32_t num_m, int32_t num_n, int32_t *r_num, int32_t *r_denom)
{
    *r_num = num_m;
    *r_denom = num_n;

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

    *r_num /= num_m;
    *r_denom /= num_m;
}