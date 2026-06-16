#include <stdio.h>

int magic[100][100] = {0};

void print_magic(int num);

int main(void)
{
    
    int num, inpval, row, col;

    printf("Enter size of magic square (odd number from 1-99): ");
    inpval = scanf("%d", &num);
    if (inpval < 1)
    {
        fprintf(stderr, "Must be a number.\n");
        return 1;
    }
    if (!(num % 2 == 1) || num < 1 || num > 99)
    {
        fprintf(stderr, "Enter an ODD number from 1-99.\n");
        return 1;
    }

    row = 0;
    col = num / 2;

    for (int n = 1; n <= num * num; n++)
    {
        if (magic[row][col] == 0)
        {
            magic[row][col] = n;
            row = (row == 0) ? row + num - 1 : row - 1;
            col = (col + 1) % num;
        }
        else
        {
            row = (row + 2) % num;
            col = (col == 0) ? col + num - 1 : col - 1;
            magic[row][col] = n;
            row = (row == 0) ? row + num - 1 : row - 1;
            col = (col + 1) % num;
        }
    }

    print_magic(num);

    return 0;
}

void print_magic(int num)
{
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num; j++)
        {
            printf("|%-3d", magic[i][j]);
        }
        printf("|\n");
    }
}