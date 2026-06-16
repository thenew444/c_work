#include <stdio.h>

int main(void)
{
    int d, i1, i2, i3, i4, i5, j1, j2, j3, j4, j5, check;
    int first_sum, second_sum, total, input_val, check_val;

    printf("Enter the 12 digit upc code: ");

    input_val = scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d",
        &d, &i1, &i2, &i3, &i4, &i5, &j1, &j2, &j3, &j4, &j5, &check);

    if (input_val < 12)
    {
        fprintf(stderr, "Input invalid.\n");
        return 1;
    }

    first_sum = d + i2 + i4 + j1 + j3 + j5;
    second_sum = i1 + i3 + i5 + j2 + j4;
    total = 3 * first_sum + second_sum;

    check_val = 9 - ((total - 1) % 10);
    if (check == check_val)
    {
        printf("VALID\n");
    }
    else
    {
        printf("NOT VALID\n");
    }
    
    return 0;
}