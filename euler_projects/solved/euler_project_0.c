/*
A number is a perfect square, or a square number, if it is the square of a positive integer.
For example, 25 is a square number because 5^2 = 5 x 5 = 25 ; it is also an odd square.

The first 5 square numbers are: 1, 4, 9, 16, 25, and the sum of the odd squares is 1 + 9 + 25 = 35.

Among the first 890 thousand square numbers, what is the sum of all the odd squares?


#include <stdio.h>
#include <math.h>

long long odd_square_sum = 0;

int main()
{
    long num_limit = 890000;
    for (int i=1; i <= num_limit; i = i+2)
    {
        long long square = pow(i, 2);
        printf("%i\n", i);
        odd_square_sum = odd_square_sum + square;
        printf("The answer is: %lld\n", odd_square_sum);
    }
    return 0;
}
*/

//pow returns a double which could leading to rounding errors when the floating point number is converted into an integer...

#include <stdio.h>
#include <math.h>

long long odd_square_sum = 0;

int main()
{
    long num_limit = 890000;
    for (int i=1; i <= num_limit; i = i+2)
    {
        long long square = i * (long long)i;   //casting one i as a long long so the expression will be evaluated as such rather than an int....could also declae i as a long long in the for loop
        odd_square_sum = odd_square_sum + square;
    }
    printf("The answer is: %lli\n", odd_square_sum);
    return 0;
}