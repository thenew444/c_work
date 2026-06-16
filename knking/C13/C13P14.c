#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool are_anagrams(const char *word1, const char *word2);
void sort(char *word);

int main(void)
{
    char word1[16], word2[16];

    printf("Enter first word: ");
    if (scanf("%15s", word1) != 1)
    {
        fprintf(stderr, "Invalid input");
        return 1;
    }
    printf("Enter second word: ");
    if (scanf("%15s", word2) != 1)
    {
        fprintf(stderr, "Invalid input");
        return 1;
    }

    if (are_anagrams(word1, word2))
    {
        printf("These words are anagrams.\n");
    }
    else
    {
        printf("These words are not anagrams.\n");
    }
    return 0;
}

bool are_anagrams(const char *word1, const char *word2)
{
    int length = strlen(word1);
    if  (length != (int)strlen(word2)) return false;

    char buffer1[16], buffer2[16];
    strcpy(buffer1, word1);
    strcpy(buffer2, word2);

    sort(buffer1);
    sort(buffer2);

    return strcmp(buffer1, buffer2) == 0;
}

void sort(char *word)
{   
    char temp;
    int length = (int)strlen(word);
    for (int i = 0; i < length - 1; i++)
    {
        for (int j = i + 1; j < length; j++)
        {
            if (word[j] < word[i])
            {
                temp = word[i];
                word[i] = word[j];
                word[j] = temp;
            } 
        }
    }
}