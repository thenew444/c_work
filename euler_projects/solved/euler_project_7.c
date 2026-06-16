/*
<p>By listing the first six prime numbers: $2, 3, 5, 7, 11$, and $13$, we can see that the $6$th prime is $13$.</p>
<p>What is the $10\,001$st prime number?</p>
*/

#include <stdio.h>
#include <stdbool.h>

int counter = 1;
long long number = 0;
bool is_prime = false;


int main()
{
    do
    {
        number++;
        //printf("number is %lld\n", number);
        for (int i = 2; i < number; i++)
        {
            if (number % i == 0)
            {
                is_prime = false;
                i = number;
            }
            else
            {
                is_prime = true;
            }
        }
        if (is_prime)
        {
            counter++;
            printf("Prime #%d is %lld\n", counter, number);
        }
    }
    while (counter < 10001);
    printf("THE 10001th PRIME NUMBER IS %lld", number);
    return 0;
}