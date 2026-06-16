#include <stdio.h>
#include <time.h>

int main(void)
{
    clock_t begin = clock();

    long long longest_chain = 0;
    long long longest_chain_num = 0;
    for (long long i = 2; i < 1000000; i++)
    {
        long long n = i;
        long long counter = 1;
        while (n != 1)
        {
            if (n % 2 == 0)
            {
                n = n / 2;
            }
            else
            {
                n = (3 * n) + 1;
            }
            
            counter++;
        }

        if (counter > longest_chain)
        {
            longest_chain = counter;
            longest_chain_num = i;
        } 
    }

    clock_t end = clock();
    double time_spent = (double)(end - begin) / CLOCKS_PER_SEC;
    printf("The longest chain is %lld. ", longest_chain);
    printf("The startin number of which is %lld.\n", longest_chain_num);
    printf("This program took %f secs to execute.\n", time_spent);
    return 0;
}