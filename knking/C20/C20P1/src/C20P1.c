/*
1.  Design a union that makes it possible to view a 32-bit value as eight a float
or the structure described in Exercise #14. Write a program that stores 1 in the
structure's sign field, 128 in the exponent field, and 0 in the fraction field,
then prints the float value stored in the union. (The answer should be -2.0 is you've
set up the bit-fields correctly.)
*/

#include <stdio.h>

union fnum {
    struct {
        unsigned int fraction:23,
        exponent:8,
        sign:1;
    } frac;
    float num;

};

int main(void)
{
    union fnum x = {.frac = {0, 128, 1}};

    printf("The floating point number is: %f\n", x.num);

}