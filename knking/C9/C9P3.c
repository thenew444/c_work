#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define N 10

void generate_random_walk(char walk[N][N]);
bool check_gridlock(int row, int col, char walk[N][N]);
void print_grid(char walk[N][N]);

int main(void)
{
    char grid[N][N];

    generate_random_walk(grid);
    print_grid(grid);

    return 0;
}

void generate_random_walk(char walk[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            walk[i][j] = '.';
        }
    }

    srand((unsigned) time(NULL));

    int move, row = 0, col = 0;
    char letter = 'A';
    walk[row][col] = letter++;

    do
    {
        move = rand() % 4;

        switch (move)
        {
            case 0: //up
                if (row == 0) break;
                if (walk[row - 1][col] == '.')
                {
                    row--;
                    walk[row][col] = letter;
                    letter++;
                }
                break;
            case 1: //down
                if (row == N-1) break;
                if (walk[row + 1][col] == '.')
                {
                    row++;
                    walk[row][col] = letter;
                    letter++;
                }
                break;   
            case 2: //left
                if (col == 0) break;
                if (walk[row][col - 1] == '.')
                {
                    col--;
                    walk[row][col] = letter;
                    letter++;
                }
                break;            
            case 3: //right
                if (col == N-1) break;
                if (walk[row][col + 1] == '.')
                {
                    col++;
                    walk[row][col] = letter;
                    letter++;
                }
                break;            
        }

        if (check_gridlock(row, col, walk)) break;

    } while (letter <= 'Z');

}

bool check_gridlock(int row, int col, char walk[N][N])
{
    if (row != 0 && walk[row-1][col] == '.') return false;
    if (row != N-1 && walk[row+1][col] == '.') return false;
    if (col != 0 && walk[row][col-1] == '.') return false;
    if (col != N-1 && walk[row][col+1] == '.') return false;
    return true;
}

void print_grid(char walk[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            printf("%2c", walk[i][j]);
        }
        printf("\n");
    }
}