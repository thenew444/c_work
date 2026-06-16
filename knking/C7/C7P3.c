#include <stdio.h>

int main(void)
{
    int result;
    double n = 0.0, sum = 0.0;

    printf("This program sums a series of doubles.\n");
    printf("Enter doubles (0 to terminate): ");

    do {
        sum += n;
        result = scanf("%lf", &n);
        if (!result) {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }
    } while (n != 0);
    printf("The sum is: %g\n", sum);

    return 0;
}