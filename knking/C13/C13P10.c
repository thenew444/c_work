#include <stdio.h>

#define N 20

void reverse_name(char *name);

int main(void)
{
    char fullname[N];

    printf("Enter a first and last name: ");
    fgets(fullname, sizeof(fullname), stdin);
    reverse_name(fullname);

    return 0;
}

void reverse_name(char *name)
{
    char lastname[N];
    char initial;
    sscanf(name, " %c%*s %19s", &initial, lastname);
    printf("%s, %c.\n", lastname, initial);
}