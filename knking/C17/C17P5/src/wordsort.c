/*
5. Write a program that sorts a series of words entered by the user:

Enter word: foo
Enter word: bar
Enter word: baz
Enter word: quux
Enter word:

In sorted order: bar baz foo quux

Assume that each word is no more than 20 characters long. Stop reading when the
user enters an empty word (i.e. presses Enter without entering a word). Store
each word in a dynamically allocated string, using an array of pointers to keep
track of the strings, as in the remind2.c program (Section 17.2). After all words
have been reat, sort the array (using any sorting technique) and then use a loop
to print the words in sorted order. Hint: Use the read_line function to read each
word, as in remind2.c.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_WORD_LEN 20
#define MAX_WORDS 100

static int read_line(char str[], int n);
static void bubble_sort(void);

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
    
    bubble_sort();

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

static void bubble_sort(void)
{
    for (int i = 0; i < word_count - 1; i++) {
        for (int j = i+1; j < word_count; j++) {
            if (strcmp(words[i], words[j]) > 0) {
                char *temp = words[i];
                words[i] = words[j];
                words[j] = temp;
            }
        }
    }
}