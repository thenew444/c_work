/*
6. Modify programming Project 5 so that it uses qsort to sort the array of pointers.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_WORD_LEN 20
#define MAX_WORDS 100

static int read_line(char str[], int n);
static int compare(const void *p, const void *q);

static char *words[MAX_WORDS];
static int word_count = 0;

int main(void)
{
    int ch;
    while (1) {
        words[word_count] = malloc(21);
        printf("Enter word:");
        if ((ch = getchar()) == '\n') {
            free(words[word_count]);
            break;
        }
        ungetc(ch, stdin);
        read_line(words[word_count], MAX_WORD_LEN);
        word_count++;
    }
    
    qsort(words, word_count, sizeof(words[0]), compare);

    for (int i = 0; i < word_count; i++) {
        printf("%s\n", words[i]);
    }

    return 0;
}

static int read_line(char str[], int n)
{
    int ch, i = 0;

    while (isspace(ch = getchar()))
        ;
    while (ch != '\n' && ch != EOF) {
        if (i < n) {
            str[i++] = ch;
        }
        ch = getchar();
    }
    str[i] = '\0';
    return i;
}

static int compare(const void *p, const void *q)
{
    return strcmp(*(char **)p, *(char **)q);
}