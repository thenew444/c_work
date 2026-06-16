/*
Starting with the number  and moving to the right in a clockwise direction a  by  spiral is formed as follows:

21 22 23 24 25
20  7  8  9 10
19  6  1  2 11
18  5  4  3 12
17 16 15 14 13

It can be verified that the sum of the numbers on the diagonals is 101.

What is the sum of the numbers on the diagonals in a 1001 by 1001 spiral formed in the same way?

1. There is a pattern here. The final diagonal 1, 9, 25 is 1^2 3^2 5^2 and the 
rest are in decrements from these numbers.


*/
#include <stdio.h>

int main(void)
{
    int width = 1;
    int value = 1;

    while (width < 1001) {
        width += 2;
        value += width * width * 4 - (width - 1) * 6;
    }

    printf("Value is %d\n", value);
}