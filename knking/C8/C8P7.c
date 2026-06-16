#include <stdio.h>

int main(void)
{
    int arr[5][5], inpval, row_sums[5] = {0}, col_sums[5] = {0};

    for (int i = 0; i < 5; i++)
    {
        printf("Enter row %d: ", i + 1);
        inpval = scanf("%d%d%d%d%d", &arr[i][0], &arr[i][1], 
            &arr[i][2], &arr[i][3], &arr[i][4]);
        if (inpval < 5)
        {
            fprintf(stderr, "INVALID INPUT\n");
            while (getchar() != '\n');
            continue;
        }
        while (getchar() != '\n');
    }

    for (int index = 0; index < 5; index++)
    {
        for (int i = 0; i < 5; i++)
        {
            row_sums[index] += arr[index][i];
            col_sums[index] += arr[i][index];
        }
    }

    printf("Row totals:");
    for (int i = 0; i < 5; i++)
    {
        printf(" %d", row_sums[i]);
    }
    printf("\nColumn totals:");
    for (int i = 0; i < 5; i++)
    {
        printf(" %d", col_sums[i]);
    }
    printf("\n");

    return 0;
}