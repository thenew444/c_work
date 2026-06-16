#include <stdio.h>

int main(void)
{
    int x = 0;
    int y = 0;
    int z = 0;

    printf("Enter phone number [(xxx) xxx-xxxx]: ");
    scanf(" (%d )%d -%d", &x, &y, &z);
    printf("You entered %03d.%03d.%04d\n", x, y, z);

    return 0;
}