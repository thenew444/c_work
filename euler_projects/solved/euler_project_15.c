#include <stdio.h>
#include <time.h>

long long grid[21][21]; // [rows][columns]

int main(void)
{
    clock_t begin = clock();

    for (int i = 1; i < 21; i++)
    {
        grid[0][i] = 1; //setting columns to one path
        grid[i][0] = 1; //setting rows to one path
    }

    for (int y = 1; y < 21; y++)
    {
        for (int x = 1; x < 21; x++)
        {
            grid[x][y] = grid[x-1][y] + grid[x][y-1];
        }
    }

    clock_t end = clock();
    double time_spent = (double)(end - begin) / CLOCKS_PER_SEC;

    printf("The amount of paths is %lld.\n", grid[20][20]);
    printf("Execution time: %fms.\n", time_spent * 1000);



    return 0;
}