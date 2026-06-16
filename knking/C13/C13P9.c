#include <stdio.h>
#include <ctype.h>

int compute_vowel_count(const char *sentence);

int main(void)
{
    char message[64];

    printf("Enter a sentence: ");
    if (fgets(message, sizeof(message), stdin) == NULL)
    {
        fprintf(stderr, "Invalid input");
        return 1;
    }

    printf("Your sentence contains %d vowels.\n", compute_vowel_count(message));

    return 0;
}

int compute_vowel_count(const char *sentence)
{
    int count = 0;
    while (*sentence)
    {
        switch (toupper(*sentence++))
        {
            case 'A': case 'E': case 'I': case 'O': case 'U':
            {
                count++;
                break;
            }
            default: break;
        }
    }
    return count;
}