#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int digits[10] = {0};
    char ch;

    printf("Enter a number:");
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (isdigit(ch))
        {
            digits[ch - '0'] += 1;
        }
    }

    printf("Digit:         ");

    for (int i = 0; i < 10; i++)
    {
        printf("%-3d", i);
    }

    printf("\n");
    printf("Occurances:    ");

    for (int i = 0; i < 10; i++)
    {
        printf("%-3d", digits[i]);
    }

    printf("\n");

    return 0;
}