#include <stdio.h>
#include <limits.h>
#include <math.h>

int main(void)
{
    int n, result;
    long i, max_i = sqrt(LONG_MAX);
    char ch;

    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    result = scanf("%d", &n);

    if (!result) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    if (n <= 0) {
        fprintf(stderr, "Number must be a positive integer.\n");
        return 1;
    }
    
    while ((ch = getchar()) != '\n' && ch != EOF);

    for (i = 1; i <= n; i++) {

        if (i > max_i) {
            fprintf(stderr, "Stopped before overflowing.\n");
            return 1;
        }

        printf("%10ld%20ld\n", i, i * i);

        if (i % 24 == 0) {
            printf("Press enter to continue...");
            while (getchar() != '\n');
            putchar('\n');
        }
    }

    return 0;
}
