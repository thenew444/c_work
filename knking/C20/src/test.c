#include <stdio.h>

unsigned int reverse_bits(unsigned int n)
{
    unsigned int m = 0;
    for (int i = 0; i < 32; i++) {
        m |= ((n >> i) & 1) << 31 - i;
        printf("%032b, %032b\n", n, m);
    }
    return m;
}

int main(void)
{
    unsigned int n = 40394;
    reverse_bits(n);
    return 0;
}