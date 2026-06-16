/*
If we list all the natural numbers below 10 that are multiples of 3 or 5, we get 3,5,6 and 9. The sum of these multiples is 23.

Find the sum of all the multiples of 3 or 5 below 1000.
*/
#include <stdio.h>

int main()
{
    int answer = 0;
    for (int i = 0; i < 1000; i++)
    {
        if (i % 3 == 0 || i % 5 == 0) 
        {
            answer += i;
        }
    }
    printf("The answer is: %i\n", answer);

    return 0;
}

/*

"Do you want to see how to optimize this code using the mathematical formula so it runs in \(O(1)\) time instead of looping?"

This uses the arithmetic series formula:

#include <stdio.h>

long long sum_multiples(int limit, int k) {
    long long p = (limit - 1) / k;
    return k * (p * (p + 1)) / 2;
}

int main() {
    int limit = 1000;
    long long total = sum_multiples(limit, 3) + 
                      sum_multiples(limit, 5) - 
                      sum_multiples(limit, 15);
    
    printf("The answer is: %lld\n", total);
    return 0;
}
*/