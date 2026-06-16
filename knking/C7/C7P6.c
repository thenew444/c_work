#include <stdio.h>

int main(void)
{
    printf("Size of int: %zu bytes\n"
        "Size of short: %zu bytes\n"
        "Size of long: %zu bytes\n"
        "Size of float: %zu bytes\n"
        "Size of double: %zu bytes\n"
        "Size of long double: %zu bytes\n"
        "Size of pointer: %zu bytes\n", 
        sizeof(int), sizeof(short), sizeof(long), sizeof(float), 
        sizeof(double), sizeof(long double), sizeof(int*));

    return 0;
}