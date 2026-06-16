#include <stdio.h>
#include <ctype.h>
#include <string.h>

const int letter_values[26] = {1,3,3,2,1,4,2,4,1,8,5,1,3,
                               1,1,3,10,1,1,1,1,4,4,8,4,10};

int compute_scrabble_value(const char *word);

int main(void)
{
    int sum;
    char word[16];

    printf("Enter a word: ");
    if (scanf("%15s", word) != 1)
    {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    sum = compute_scrabble_value(word);

    printf("Scrabble value: %d\n", sum);

    return 0;
}

int compute_scrabble_value(const char *word)
{
    int sum = 0;
    while (*word) sum += letter_values[(tolower(*word++) - 'a')];
    return sum;
}