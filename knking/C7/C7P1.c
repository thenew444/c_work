#include <stdio.h>
#include <limits.h>
#include <math.h>

int main(void)
{
    int n, result;
    long i, max_i = (long)sqrt(LONG_MAX);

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

    for (i = 1; i <= n; i++) {

        if (i > max_i) {
            fprintf(stderr, "Stopped before overflowing.\n");
            return 1;
        }

        printf("%10ld%20ld\n", i, i * i);
    }

    return 0;
}

//181 is the highest value of short i that doesnt fail.
//46340 is the highest value of int i that doesnt fail.
//3037000499 is the highest value of long i that doesnt fail.