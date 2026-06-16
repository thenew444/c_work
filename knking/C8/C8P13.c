#include <stdio.h>

#define N 21

int main(void)
{
    char lastname[N];
    char firstname[N];

    printf("Enter a first and last name: ");
    scanf("%20s %20s", firstname, lastname);

    printf("You entered the name: %s, %c.\n", lastname, firstname[0]);

    return 0;
}