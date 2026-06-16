#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int letter[26] = {0}, ch;

    printf("Enter first work: ");
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (isalpha(ch))
        {
            ch = tolower(ch);
            letter[ch - 'a']++;
        }
        
    }
    printf("Enter second word: ");
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (isalpha(ch))
        {
            ch = tolower(ch);
            letter[ch - 'a']--;
        }
    }

    for (int i = 0; i < 26; i++)
    {
        if (letter[i] != 0)
        {
            printf("The words are not anagrams.\n");
            return 0;
        }
    }

    printf("The words are anagrams.\n");
    return 0;
}