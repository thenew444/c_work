#include <stdio.h>

int main(void)
{
    int x1 = 0;
    int x2 = 0;
    int x3 = 0;
    int x4 = 0;
    int x5 = 0;
    int x6 = 0;
    int x7 = 0;
    int x8 = 0;
    int x9 = 0;
    int x10 = 0;
    int x11 = 0;
    int x12 = 0;
    int x13 = 0;
    int x14 = 0;
    int x15 = 0;
    int x16 = 0;

    printf("Enter the numbers from 1 to 16 in any order: ");
    scanf("%d%d%d%d%d%d%d%d%d%d%d%d%d%d%d%d", &x1, &x2, &x3, &x4, &x5, &x6, &x7, &x8, &x9, &x10, &x11, &x12, &x13, &x14, &x15, &x16);

    printf("%-4d%-4d%-4d%-4d\n", x1, x2, x3, x4);
    printf("%-4d%-4d%-4d%-4d\n", x5, x6, x7, x8);
    printf("%-4d%-4d%-4d%-4d\n", x9, x10, x11, x12);
    printf("%-4d%-4d%-4d%-4d\n", x13, x14, x15, x16);


    printf("\n%-16s\n%-4d%-4d%-4d%-4d\n", "Row sums: ", (x1 + x2 + x3 + x4), (x5 + x6 + x7 + x8), (x9 + x10 + x11 + x12), (x13 + x14 + x15 + x16));
    printf("%-16s\n%-4d%-4d%-4d%-4d\n", "Column sums: ", (x1 + x5 + x9 + x13), (x2 + x6 + x10 + x14), (x3 + x7 + x11 + x15), (x4 + x8 + x12 + x16));
    printf("%-16s\n%-4d        %-4d\n", "Diagonal sums: ", (x1 + x6 + x11 + x16), (x4 + x7 + x10 + x13));
    return 0;
}