#include <stdio.h>

int main(void)
{
    int speed;
    printf("Enter the wind speed in knots: ");
    scanf("%d", &speed);

    printf("The wind description at that speed is ");

    if (speed < 1) printf("calm\n");
    else if (speed < 4) printf("light air\n");
    else if (speed < 28) printf("breeze\n");
    else if (speed < 48) printf("gale\n");
    else if (speed < 64) printf("storm\n");
    else printf("hurricane\n");

    return 0;
}