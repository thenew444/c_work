/*
2520 is the smallest number that can be divided by each of the numbers from 1 to 10 without any remainder.

What is the smallest positive number that is evenly divisible by all of the numbers from 1 to 20?
*/
/*
20 - include 10,5,4,2,1
19
18 - include 9,6,3
17
16 - include 8
15
14 - include 7
13
12
11


count up from 20 for brute force and check remainder for values 11-20
*/
#include <stdio.h>
#include <stdbool.h>
bool flag = false;
long long counter = 20;
long long integers[9] = {19,18,17,16,15,14,13,12,11};


int main()
{
    do 
    {
        for (int i = 0; i < 9; i++)
        {
            if (counter % integers[i] != 0)
            {
                flag = false;
                break;
            }
            else
            {
                flag = true;
            }
        }

        if (flag)
        {
            printf("The answer is: %lld\n", counter);
        }
        else
        {

            counter += 20;
        }
    } while (!flag);


    return 0;
}