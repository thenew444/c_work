#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Type a letter:");
    a = getchar();

    while (getchar() != '\n');

    printf("Type a letter:");
    b = getchar();

    printf("a='%c', b='%c'\n", a, b);

    return 0;
}