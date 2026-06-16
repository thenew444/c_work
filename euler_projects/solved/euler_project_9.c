/*
<p>A Pythagorean triplet is a set of three natural numbers, $a \lt b \lt c$, for which,
$$a^2 + b^2 = c^2.$$</p>
<p>For example, $3^2 + 4^2 = 9 + 16 = 25 = 5^2$.</p>
<p>There exists exactly one Pythagorean triplet for which $a + b + c = 1000$.<br>Find the product $abc$.</p>


*/

#include <stdio.h>

int main(void)
{   
    int a = 0;
    int b = 0;
    int c = 0;
    for (int x = 1; x < 1000; x++)
    {
        a = x;
        b = a+1;
        for (int y = b; y < 1000; y++)
        {
            b = y;
            c = 1000 - a - b;
            if ((a*a) + (b*b) == (c*c))
            {
                printf("a = %d, b = %d, c = %d the sum of which is 1000. The product of abc is %lld\n", a, b, c, ((long long)a*b*c));
            }
        }
    }
}

//this was tough cause i was trying to math it out....brute force is the way