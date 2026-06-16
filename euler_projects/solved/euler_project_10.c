/*
<p>The sum of the primes below $10$ is $2 + 3 + 5 + 7 = 17$.</p>
<p>Find the sum of all the primes below two million.</p>

*/

#include <stdio.h>
#include <stdbool.h>

bool prime_check(long long);

long long sum = 2;

int main(void)
{
    for (long long i = 3; i < 2000000; i += 2)
    {
        if (prime_check(i))
        {
            sum += i;
        }
        if (i % 99999 == 0) 
        {
            printf("i = %lld and sum is %lld\n", i, sum);
        }
    }
    printf("The sum of all the primes below 2000000 is %lld\n", sum);


    return 0;
}

bool prime_check(long long num)
{
    bool is_prime = true;
    for (long long i = 3; i * i <= sum; i += 2)
    {
        if (num % i == 0)
        {
            is_prime = false;
            break;
        }
    }
    return is_prime;
}


//this was slow af at first because i was halving the number...sped it up after just check factors up to the square root of the number
//look into sieve of erathosenes