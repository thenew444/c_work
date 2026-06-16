#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

#define MAX_SIZE 100

int main(void)
{
    char digits[MAX_SIZE];

    while (true)
    {
        int32_t counter = 0;
    
        printf("Enter a number (or 'q' to quit): ");

        while (counter < MAX_SIZE && scanf("%1c", &digits[counter]) == 1)
        {
            if (digits[counter] >= '0' && digits[counter] <= '9')
            {
                counter++;
            }
            else
            {
                ungetc(digits[counter], stdin);
                break;
            }
        }

        int32_t c = getchar();

        if (c == 'q' || c == 'Q')
        {
            printf("Goodbye.\n");
            break;
        }

        while (c != '\n' && c != EOF) 
            c = getchar();

        if (counter == 0)
        {
            printf("Invalid input. Try again.\n");
        }
        else
        {
            printf("Your number reversed is: ");
            for (int32_t i = counter - 1; i >= 0; i--)
            {
                printf("%c", digits[i]);
            }
            printf("\n");
        }
    }
    
    return 0;
}