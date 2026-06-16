#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/line.h"
#include "../include/word.h"

struct word {
    char word[MAX_WORD_LEN + 1];
    struct word *next;
};

static struct word *line = NULL;
static struct word *tail = NULL;
static char *writeline = NULL;
static int line_len;
static int num_words;

void clear_line(void)
{
    while (line != NULL) {
        struct word *to_free = line;
        line = line->next;
        free(to_free);
    }
    tail = NULL;
    line_len = 0;
    num_words = 0;
    free(writeline);
    writeline = malloc(MAX_LINE_LEN + 1);
    writeline[0] = '\0';
}

void add_word(const char *word)
{
    struct word *new_node = malloc(sizeof(struct word));
    if (new_node == NULL) {
        printf("malloc failed\n");
        exit(EXIT_FAILURE);
    }

    strcpy(new_node->word, word);
    new_node->next = NULL;

    if (num_words == 0) {
        line = new_node;
        tail = new_node;
    } else {
        tail->next = new_node;
        tail = new_node;
    }

    if (num_words) line_len++;
    line_len += strlen(word);
    num_words++;
}

int space_remaining(void)
{
    return MAX_LINE_LEN - line_len;
}

void write_line(void)
{
    struct word *cur = line;
    
    int extra_spaces, spaces_to_insert, i, j;
    extra_spaces = MAX_LINE_LEN - line_len;
    int half_of_spaces = extra_spaces / 2;

    while (cur != NULL) {
        strcat(writeline, cur->word);
        if (cur->next != NULL) {
            strcat(writeline, " ");
        }
        cur = cur->next;
    }

    for (i = 0; i < line_len; i++)
    {
        if (writeline[i] != ' ')
        {
            putchar(writeline[i]);
        }
        else
        {

            if (extra_spaces > half_of_spaces)
            {
                spaces_to_insert = extra_spaces / (num_words) + 1;
            }
            else
            {
                spaces_to_insert = extra_spaces / (num_words - 1);
            }
            
            for (j = 1; j <= spaces_to_insert + 1; j++)
            {
                putchar(' ');
            }
            extra_spaces -= spaces_to_insert;
            num_words--;
        }
    }
    putchar('\n');
}

void flush_line(void)
{
    if (line_len > 0)
    {
        struct word *cur = line;
        while (cur != NULL) {
            printf("%s", cur->word);
            if (cur->next != NULL) putchar(' ');
            cur = cur->next;
            
        }
        putchar('\n');
    }
}