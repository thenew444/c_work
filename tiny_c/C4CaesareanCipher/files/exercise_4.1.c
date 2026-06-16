#include <stdio.h>

int main(void)
{
    int ch;

    while((ch = getchar()) != EOF) {
        if (ch >= 'a' && ch <= 'z') {
            ch += 'A' - 'a';
        }
        putchar(ch);
    }

    return 0;
}