#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    while (1)
    {
        bool digit_seen[10] = {false};
        int digit, inpval;
        long n;

        printf("Enter a number: ");
        inpval = scanf("%ld", &n);

        while (getchar() != '\n');

        if (inpval < 1)
        {
            fprintf(stderr, "INVALID INPUT\n");
            continue;
        }

        if (n == 0)
        {
            printf("Goodbye\n");
            return 0;
        }

        if (n < 0)
        {
            fprintf(stderr, "Number must be a positive integer.\n");
            continue;
        }

        long m = n;

        while (m > 0)
        {
            digit = m % 10;
            if (digit_seen[digit])
            {
                break;
            }
            digit_seen[digit] = true;
            m /= 10;
        }

        if (m > 0)
        {
            printf("There is a repeated digit in the number %ld\n", n);
        }
        else
        {
            printf("There is no repeated digit in the number %ld\n", n);
        }
    }

    
    return 0;
}