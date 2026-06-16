#include <stdio.h>
#include <string.h>

int main(void)
{
    char buffer[21], smallest_word[21], largest_word[21];

    printf("Enter word: ");
    scanf("%20s", buffer);
    strcpy(largest_word, buffer);
    strcpy(smallest_word, buffer);

    while(1)
    {
        if (strlen(buffer) == 4) break;

        while (getchar() != '\n');

        printf("Enter word: ");
        scanf("%20s", buffer);
        if (strcmp(buffer, largest_word) > 0) strcpy(largest_word, buffer);
        if (strcmp(buffer, smallest_word) < 0) strcpy(smallest_word, buffer);
        
    }
    
    printf("Smallest word: %s\n", smallest_word);
    printf("Largest word: %s\n", largest_word);

    return 0;
}