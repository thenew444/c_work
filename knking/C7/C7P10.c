#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int ch, count = 0;

    printf("Enter a sentence: ");
    
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        switch (tolower(ch))
        {
            case 'a': case 'e': case 'i': case 'o': case 'u':
                count++;
                break;
            default: break;
        }
    }

    printf("Your sentence contains %d vowels.\n", count);

    return 0;
}