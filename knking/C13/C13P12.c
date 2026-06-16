#include <stdio.h>
#include <string.h>

#define MAX_WORDS 30
#define MAX_CHARS 20

int main(void)
{
    char words[MAX_WORDS][MAX_CHARS], punc = '\0';
    int i, ch;
    printf("Enter a sentence: ");

    for (i = 0; i < 30 && scanf("%19s", words[i]) == 1; i++)
    {
        ch = getchar();
        if (ch == '\n') break;  // Stop at end of line
        ungetc(ch, stdin);
    }

    char buffer[20];
    if (sscanf(words[i], "%[^?.!]%c", buffer, &punc) >= 1)
        strcpy(words[i], buffer);

    for (; i >= 0; i--) 
    {
        printf("%s ", words[i]);
    }

    if (punc != '\0') 
    {
    printf("\b%c\n", punc);
    } 
    else 
    {
        printf("\b\n");
    }

    return 0;
}