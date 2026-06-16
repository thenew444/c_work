#include <stdio.h>
#include <stdint.h>

int main(void)
{
    int32_t num_m;
    int32_t num_n;

    printf("Enter two integers:");
    scanf("%d %d", &num_m, &num_n);

    if (num_n > num_m) 
    {
        int32_t temp_num = num_m;
        num_m = num_n;
        num_n = temp_num;
    }

    while (num_n != 0)
    {
        int32_t remainder = num_m % num_n;
        num_m = num_n;
        num_n = remainder;
    }

    printf("The greatest common divisor is %d.\n", num_m);
    return 0;
}