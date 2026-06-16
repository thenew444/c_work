#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

#define N 26

void read_word(int counts[N]);
bool equal_array(int counts1[N], int counts2[N]);

int main(void)
{
    int first_word[N] = {0};
    int second_word[N] = {0};

    printf("Enter first word: ");
    read_word(first_word);

    printf("Enter second word: ");
    read_word(second_word);

    if (equal_array(first_word, second_word))
    {
        printf("The words are anagrams.\n");
    }
    else
    {
        printf("The words are not anagrams.\n");
    }

    return 0;
}

void read_word(int counts[N])
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (isalpha(ch))
        {
            ch = tolower(ch);
            counts[ch - 'a']++;
        }
    }
}


bool equal_array(int counts1[N], int counts2[N])
{
    for (int i = 0; i < N; i++)
    {
        if (counts1[i] != counts2[i]) return false;
    }
    return true;
}