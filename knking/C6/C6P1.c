#include <stdio.h>

int main(void)
{
    double input = 0;
    double largest_num = 0;
    
    printf("Enter a number above 0. Enter 0 or a negative number to exit.\n");

    do
    {
        printf("Enter a number: ");
        scanf("%lf", &input);
        if (input > largest_num) largest_num = input;
    } while (input > 0.0);

    if (largest_num > 0)
    {
        printf("The largest number enter was %lf\n", largest_num);
    }
    else
    {
        printf("You didn't enter a number before exiting.");
    }
    

    return 0;
}