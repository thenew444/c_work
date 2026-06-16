#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <ctype.h>

int main(void)
{
    int ch, islowercase;

    srand((unsigned)time(NULL));
    
    while ((ch = getchar()) != EOF) {
        if ((islowercase = rand() % 2)) {
            putchar(tolower(ch));
        } else {
            putchar(toupper(ch));
        }
    }

    return 0;
}