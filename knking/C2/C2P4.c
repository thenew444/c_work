#include <stdio.h>

int main(void)
{
    float cost = 0;
    printf("Enter a dollars-and-cents amount, so I can tax you 5%%: ");
    scanf("%f", &cost);
    printf("With taxes that'll be %.2f\n", cost * 1.05);

    return 0;
}