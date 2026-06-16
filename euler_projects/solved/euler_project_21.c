/*
Let d(n) be defined as the sum of proper divisors of n (numbers less than n 
which divide evenly into n). If d(a) = b and d(b) = a, where a != b, then a
and b are an amicable pair and each of a and b are called amicable numbers. 
For example, the proper divisors of 220 are 1, 2, 4, 5, 10, 11, 20, 22, 44, 
55 and 110; therefore d(220) = 284. The proper divisors of 284 are 1, 2, 4,
71 and 142; so d(284) = 220. Evaluate the sum of all the amicable numbers 
under 10000.
*/

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 20

int amicable_numbers[SIZE];
int amount_amicable;

int is_amicable(int n);
int sum_proper_divisors(int n);
void add_value_to_array(int n);
bool exists_in_array(int n);
int sum_array(void);

int main(void)
{
clock_t begin = clock();

    for (int i = 1; i < 10000; i++) {
        int j = 0;
        if ((j = is_amicable(i))) {
            add_value_to_array(j);
            add_value_to_array(i);
        }
    }

    clock_t end = clock();
    double time_spent = (double)(end - begin) / CLOCKS_PER_SEC;

    printf("The sum of all amicable numbers under 10000 = %d.\n", sum_array());
    printf("The time of execution is: %lfs.\n", time_spent);
    return 0;
}

int is_amicable(int n)
{
    int x = sum_proper_divisors(n);
    int y = sum_proper_divisors(x);
    if (y == n && n != x) return x;
    else return 0;
}

int sum_proper_divisors(int n)
{
    int sum = 1;
    for (int i = 2; n >= i * i; i++) {
        if (n % i == 0) {
            if (i * i == n) {
                sum += i;
            } else {
                sum += i;
                sum += n / i;
            }
        }
    }
    return sum;
}

void add_value_to_array(int n)
{
    if (exists_in_array(n))
        return;
    if (amount_amicable == SIZE) {
        fprintf(stderr, "Array is full.\n");
        exit(EXIT_FAILURE);
    }
        
    amicable_numbers[amount_amicable++] = n;
}

bool exists_in_array(int n)
{
    if (amount_amicable == 0)
        return false;
    for (int i = 0; i < amount_amicable; i++) {
        if (n == amicable_numbers[i])
            return true;
    }
    return false;
}

int sum_array(void)
{
    int sum = 0;
    for (int i = 0; i < amount_amicable; i++) {
        sum += amicable_numbers[i];
    }
    return sum;
}