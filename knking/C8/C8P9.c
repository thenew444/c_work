#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

char grid[10][10];

bool check_gridlock(int row, int col);
void print_grid(void);

int main(void)
{
    

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            grid[i][j] = '.';
        }
    }

    srand((unsigned) time(NULL));

    int move;
    int row = 0, col = 0;
    char letter = 'A';
    grid[row][col] = letter++;

    do
    {
        move = rand() % 4;

        switch (move)
        {
            case 0: //up
                if (row == 0) break;
                if (grid[row - 1][col] == '.')
                {
                    row--;
                    grid[row][col] = letter;
                    letter++;
                }
                break;
            case 1: //down
                if (row == 9) break;
                if (grid[row + 1][col] == '.')
                {
                    row++;
                    grid[row][col] = letter;
                    letter++;
                }
                break;   
            case 2: //left
                if (col == 0) break;
                if (grid[row][col - 1] == '.')
                {
                    col--;
                    grid[row][col] = letter;
                    letter++;
                }
                break;            
            case 3: //right
                if (col == 9) break;
                if (grid[row][col + 1] == '.')
                {
                    col++;
                    grid[row][col] = letter;
                    letter++;
                }
                break;            
        }

        if (check_gridlock(row, col)) break;

    } while (letter <= 'Z');
    
    print_grid();

    return 0;
}

bool check_gridlock(int row, int col)
{
    if (row != 0 && grid[row-1][col] == '.') return false;
    if (row != 9 && grid[row+1][col] == '.') return false;
    if (col != 0 && grid[row][col-1] == '.') return false;
    if (col != 9 && grid[row][col+1] == '.') return false;
    return true;
}

void print_grid(void)
{
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            printf("%2c", grid[i][j]);
        }
        printf("\n");
    }
}