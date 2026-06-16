#include <stdio.h>

#define N 100

int main(void)
{
    char str[N], punc;
    char *p = str;
    int ch;

    printf("Enter a sentence: ");

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (ch == '.' || ch == '!' || ch == '?')
        {
            punc = ch;
            break;
        }
        *p++ = ch;
    }

    char *word_end = p--;
    char *word_start = str;
    for (; p >= str; p--)
    {
        
        if (*p == ' ' || p == str)
        {
            word_start = (p == str) ? str : p + 1;
            
            for (;word_start <= word_end; word_start++)
            {
                putchar(*word_start);
            }
            if (p == str)
            {
                putchar(punc);
                putchar('\n');
                return 0;
            }
            else
            {
                putchar(' ');
            }
            
            word_end = p - 1;
        }
    }
    
    return 0;
}