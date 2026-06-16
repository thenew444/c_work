/* C17P4: Modify the justify program of Section 15.3 by rewriting the line.c file
so that it stores the current line in a linked list. Each node in the list will
store a single word. The line array will be replaced by a variable that points
to the node containing the first word. This variable will store a null pointer
whenever the line is empty.

*/

/*  Formats a file of text */

#include <string.h>
#include "../include/line.h"
#include "../include/word.h"

int main(void)
{
    char word[MAX_WORD_LEN+2];
    int word_len;

    clear_line();
    for (;;)
    {
        read_word(word, MAX_WORD_LEN+1);
        word_len = strlen(word);
        if (word_len == 0)
        {
            flush_line();
            return 0;
        }
        if (word_len + 1 > space_remaining())
        {
            write_line();
            clear_line();
        }
        add_word(word);
    }
}