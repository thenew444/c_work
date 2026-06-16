#include <stdio.h>
#include <ctype.h>

int main(void)
{

    const char letter_values[26] = {1,3,3,2,1,4,2,4,1,8,5,1,3,
                                    1,1,3,10,1,1,1,1,4,4,8,4,10};
    int ch, sum = 0;

    printf("Enter a word: ");
    while ((ch = getchar()) != '\n' && ch != EOF) 
    {
        if (!isalpha(ch)) continue;
        ch = toupper(ch);

        sum += letter_values[ch - 'A'];
    }
    printf("Scrabble value: %d\n", sum);

    return 0;
}