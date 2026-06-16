#include <stdio.h>

#define N 100

int main(void)
{
    char str[N], punc;
    int ch, length = 0;

    printf("Enter a sentence: ");

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (ch == '.' || ch == '!' || ch == '?')
        {
            punc = ch;
            break;
        }
        str[length++] = ch;
    }

    int word_end = length;
    int word_start = 0;
    for (int i = length; i >= 0; i--)
    {
        
        if (str[i] == ' ' || i == 0)
        {
            word_start = (i == 0) ? 0 : i + 1;
            
            for (int j = word_start; j <= word_end ; j++)
            {
                putchar(str[j]);
            }
            if (i == 0)
            {
                putchar(punc);
                putchar('\n');
                return 0;
            }
            else
            {
                putchar(' ');
            }
            
            word_end = i - 1;
        }
    }
    
    return 0;
}