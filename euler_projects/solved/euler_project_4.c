/*
A palindromic number reads the same both ways. The largest palindrome made from the product of two 2-digit numbers is 9009 = 91 x 99.

Find the largest palindrome made from the product of two 3-digit numbers.
*/

#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool is_palindrome(long ans);
long largest_val = 0;
int largest_x = 0;
int largest_i = 0;

int main()
{
    
    

    for (long i = 999; i > 99; i--)
    {
        for (long x = 999; x > 99; x--)
        {
            long val = i * x;
            //printf("%ld\n", val);
            if (is_palindrome(val)) 
            {
                if (largest_val < val) {
                    largest_val = val;
                    largest_x = x;
                    largest_i = i;
                    printf("The largest Palindrome so far is: %d * %d = %ld\n", largest_x, largest_i, largest_val);
                }
            } 
        }
    }

    printf("The largest Palindrome is: %d * %d = %ld\n", largest_x, largest_i, largest_val);
    return 0;
}

bool is_palindrome(long ans)
{
    bool pal = false;
    char str[50];
    snprintf(str, sizeof(str), "%ld", ans);
    int str_len = strlen(str);
    int str_index = str_len - 1;
    int j = str_len;
    if (str_len % 2 == 1) 
    {
        j = str_len - 1;
    }
    j = j / 2;

    for (int i = 0; i < j; i++)
    {
        if (str[i] == str[str_index - i]) 
        {
            pal = true;
        } 
        else
        {
            pal = false;
            break;
        } 
    }
    //printf("%ld is %d\n", ans, pal);
    return pal;
}