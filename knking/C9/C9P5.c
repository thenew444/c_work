#include <stdio.h>

void create_magic_square(int num, int magic_square[num][num]);
void print_magic_square(int num, int magic_square[num][num]);

int main(void)
{
    int num;

    printf("This program creates a magic square of a specified size.\n"
        "The size must be an odd number between 1 and 99.\n"
        "Enter size of magic square: ");

    if (scanf("%d", &num) != 1)
    {
        fprintf(stderr, "Must be a number.\n");
        return 1;
    }

    if (!(num % 2 == 1) || num < 1 || num > 99)
    {
        fprintf(stderr, "Enter an ODD number from 1-99.\n");
        return 1;
    }

    int magic[num][num];

    create_magic_square(num, magic);
    print_magic_square(num, magic);

    return 0;
}

void create_magic_square(int num, int magic_square[num][num])
{
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num; j++)
        {
            magic_square[i][j] = 0;
        }
    }

    int row = 0;
    int col = num / 2;

    for (int n = 1; n <= num * num; n++)
    {
        if (magic_square[row][col] == 0)
        {
            magic_square[row][col] = n;
            row = (row == 0) ? row + num - 1 : row - 1;
            col = (col + 1) % num;
        }
        else
        {
            row = (row + 2) % num;
            col = (col == 0) ? col + num - 1 : col - 1;
            magic_square[row][col] = n;
            row = (row == 0) ? row + num - 1 : row - 1;
            col = (col + 1) % num;
        }
    }
}

void print_magic_square(int num, int magic_square[num][num])
{
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num; j++)
        {
            printf("|%-3d", magic_square[i][j]);
        }
        printf("|\n");
    }
}

