/*
<p>The sum of the squares of the first ten natural numbers is,</p>
$$1^2 + 2^2 + ... + 10^2 = 385.$$
<p>The square of the sum of the first ten natural numbers is,</p>
$$(1 + 2 + ... + 10)^2 = 55^2 = 3025.$$
<p>Hence the difference between the sum of the squares of the first ten natural numbers and the square of the sum is $3025 - 385 = 2640$.</p>
<p>Find the difference between the sum of the squares of the first one hundred natural numbers and the square of the sum.</p>
*/

#include <stdio.h>
long long sum_of_squares;
long long square_of_sums;
long long difference;



int main()
{
    for (int i = 1; i <= 100; i++)
    {
        sum_of_squares += (i * i);
        square_of_sums += i;
    }
    square_of_sums = (square_of_sums * square_of_sums);

    if (square_of_sums > sum_of_squares)
    {
        difference = square_of_sums - sum_of_squares;
    } 
    else
    {
        difference = sum_of_squares - square_of_sums;
    }
    printf("The answer is: %lld\n", difference);
    return 0;
}