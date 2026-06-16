#include <stdio.h>

int main(void)
{
    char buffer[BUFSIZ];
    int a, b;

    setbuf(stdout, buffer);

    printf("Type a letter:");
    fflush(stdout);
    a = getchar();

    while(getchar() != '\n');

    printf("Type a letter:");
    fflush(stdout);
    b = getchar();

    printf("a='%c', b='%c'\n", a, b);

    return 0;
}