/*
The prime factors of 13195 are 5,7,13 and 29.

What is the largest prime factor of the number 600851475143?
*/

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdbool.h>

long long number = 600851475143;
long long factors[100];
long long factors_is_prime[100];

long long find_square_root(long long square);
long long find_factors(long long square, long long root, long long* array);
bool check_if_prime(long long num);


int main()
{
    long long square_root = find_square_root(number); //finds the initial guess of the square root with the Newton-Raphson method
    long long factors_index = find_factors(number, square_root, &factors[0]);
    for (long long i = 0; i <= factors_index; i++)
    {   
        factors_is_prime[i] = check_if_prime(factors[i]);
    }
    for (long long i = factors_index; i >= 0; i--)
    {
        if (factors_is_prime[i] == true)
        {
            printf("The largest prime factor of 600851475143 is %lld!", factors[i]);
            break;
        } 
    }
    
    return 0;
}

long long find_square_root(long long square)
{
    char str[20];
    snprintf(str, sizeof(str), "%lld", square);
    int digits = strlen(str);
    if (digits % 2 == 0) {
        digits = digits/2;
    }
    else
    {
        digits = (digits-1)/2;
    }
    double initial_guess = 1;
    for (int i = 0; i < digits; i++) 
    {
        initial_guess = initial_guess * 10;
    }
    double second_guess = 0;
    for (int i = 0; i < 10; i++)
    {
        second_guess = square / initial_guess;
        initial_guess = (second_guess + initial_guess) / 2;
    }
    return initial_guess;

}

long long find_factors(long long square, long long root, long long* array)
{   
    long long array_index = 0;
    for (long long i = 1; i < root; i++)
    {
        
        if (square % i == 0)
        {
            array[array_index] = i;
            array_index++;
        }
    }
    return (array_index - 1);
}

bool check_if_prime(long long num)
{   
    bool value = false;
    long long temp_root = find_square_root(num);
    for (long long i = 2; i <= temp_root; i++)
    { 
        if (num % i == 0)
        {
            value = false;
            break;
        }
        else
        {
            value = true;
            
        }
    }
    return value;
}


//this was hard and probably is an insane way to do this