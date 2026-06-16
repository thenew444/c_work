#include <stdio.h>

#define N 100

int main(void)
{
    char message[N], ch;
    int i = 0;

    printf("Enter a message: ");
    for (ch = getchar(); ch != '\n' && i < N; i++)
    {
        message[i] = ch;
        ch = getchar();
    }
    while (--i >= 0)
    {
        putchar(message[i]);
    }
    putchar('\n');

    return 0;
}