#include <stdio.h>

#define N 100

int main(void)
{
    char message[N];
    char *p = message;
    char *end = p + N;

    printf("Enter a message: ");
    for (*p = getchar(); *p != '\n' && p < end;) *++p = getchar();
    while (p > message) putchar(*--p);
    putchar('\n');

    return 0;
}