#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int sum = 0;

    if (argc < 2)
    {
        fprintf(stderr, "Enter arguments to get sum of arguments.\n");
        exit(1);
    }

    for (int i = 1; i < argc; i++)
    {
        sum += atoi(argv[i]);
    }

    printf("Sum = %i\n", sum);

    return 0;
}