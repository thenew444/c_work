/*
A perfect number is a number for which the sum of its proper divisors is exactly equal
to the number. For example, the sum of the proper divisors of 28 would be 1 + 2 + 4 + 
7 + 14 = 28, which means that 28 is a perfect number.

A number n is called deficient if the sum of its proper divisors is less than n and it
is called abundant if this sum exceeds n.

As 12 is the smallest abundant number, 1 + 2 + 3 + 4 + 6 = 16, the smallest number that 
can be written as the sum of two abundant numbers is 24. By mathematical analysis, it can
be shown that all integers greater than 28123 can be written as the sum of two abundant 
numbers. However, this upper limit cannot be reduced any further by analysis even though 
it is known that the greatest number that cannot be expressed as the sum of two abundant 
numbers is less than this limit.

Find the sum of all the positive integers which cannot be written as the sum of two 
abundant numbers.
*/

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

#define LIMIT 20161

void terminate(char *message);
bool is_abundant(int n);
int sum_proper_divisors(int n);

int main(void)
{
    clock_t begin = clock();

    int *abundant_numbers;
    int abundant_count = 0;
    int total_sum = 0;

    abundant_numbers = malloc(sizeof(int) * 1000);
    if (abundant_numbers == NULL) {
        terminate("abundant_numbers malloc failed");
    }

    for (int i = 1; i <= LIMIT; i++) {
        total_sum += i;
        if (is_abundant(i)) {
            if (abundant_count % 1000 == 0 && abundant_count != 0) {
                int *p;
                p = realloc(abundant_numbers, (abundant_count + 1000) * sizeof(int));
                if (p == NULL) {
                    free(abundant_numbers);
                    terminate("abundant_numbers realloc failed");
                }
                abundant_numbers = p;
                p = NULL;
            }

            abundant_numbers[abundant_count++] = i;
        }
    }

    int non_abundant_sum = total_sum;

    int abundant_sums[LIMIT + 1] = {0};

    for (int i = 0; i < abundant_count; i++) {
        for (int j = i; j < abundant_count; j++) {
            int sum = abundant_numbers[i] + abundant_numbers[j];
            if (sum <= LIMIT) {
                abundant_sums[sum] = sum;
            }
        }
    }

    for (int i = 0; i <= LIMIT; i++) {
        non_abundant_sum -= abundant_sums[i];
    }

    clock_t end = clock();
    double time_spent = ((double)end - (double)begin) / CLOCKS_PER_SEC;

    printf("the sum of all non abundant numbers is %d\n", non_abundant_sum);
    printf("time spent was %lf\n", time_spent);

    return 0;
}

void terminate(char *message)
{
    fprintf(stderr, "%s\n", message);
    exit(EXIT_FAILURE);
}


bool is_abundant(int n)
{
    return sum_proper_divisors(n) > n;
}

int sum_proper_divisors(int n)
{
    int sum = 1;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            sum += (i * i == n) ? i : i + n / i;
        }
    }
    return sum;
}