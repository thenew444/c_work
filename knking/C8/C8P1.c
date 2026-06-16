#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>
#include <string.h>

#define N 100

int main(void)
{
    int ch, digits[10] = {0};
    char buffer[3] = {0};
    char str[N] = {0};
    bool has_repeats = false;

    printf("Enter a number:");

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (isdigit(ch))
        {
            digits[ch - '0'] += 1;
        }
    }

    for (int i = 0; i < 10; i++)
    {
        if (digits[i] > 1)
        {
            has_repeats = true;
            sprintf(buffer, " %d", i);
            strcat(str, buffer);
        }
    }

    if (has_repeats)
    {
        printf("Repeated digits:%s\n", str);
    }
    else
    {
        printf("There are no repeated digits.\n");
    }

    return 0;
}