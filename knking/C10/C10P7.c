#include <stdio.h>
#include <ctype.h>

#define MAX_DIGITS 10

const int segments[10][7] = {
    {1, 1, 0, 1, 1, 1, 1}, // 0
    {0, 0, 0, 1, 0, 0, 1}, // 1
    {1, 0, 1, 1, 1, 1, 0}, // 2
    {1, 0, 1, 1, 0, 1, 1}, // 3
    {0, 1, 1, 1, 0, 0, 1}, // 4
    {1, 1, 1, 0, 0, 1, 1}, // 5
    {1, 1, 1, 0, 1, 1, 1}, // 6
    {1, 0, 0, 1, 0, 0, 1}, // 7
    {1, 1, 1, 1, 1, 1, 1}, // 8
    {1, 1, 1, 1, 0, 1, 1}, // 9
};
const char pattern[9] = {'_', '|', '_', '|', '|', '_', '|'};
char digits[3][MAX_DIGITS * 4];

void clear_digits_array(void);
void process_digit(int digit, int position);
void print_digits_array(void);

int main(void)
{
    int ch, pos;

    while (1)
    {
        clear_digits_array();
        pos = 0;
        printf("Enter a number: ");
        while ((ch = getchar()) != '\n' && ch != EOF && pos < MAX_DIGITS)
        {
            if (!isdigit(ch)) continue;
            process_digit((int)ch - '0', pos++);
        }

        print_digits_array();
        while ((ch != '\n') && ch != EOF) ch = getchar();
    }

    return 0;
}

void clear_digits_array(void)
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < MAX_DIGITS * 4; j++)
        {
            digits[i][j] = ' ';
        }
    }
}

void process_digit(int digit, int position)
{
    int col_start = position * 4;
    int col_end = col_start + 4;
    int i = 0;
    for (int row = 0; row < 3; row++)
    {
        for (int col = col_start; col < col_end; col++)
        {
            if (row == 0)
            {
                if (col == col_start + 1 && segments[digit][i] == 1)
                {
                    digits[row][col] = pattern[i];
                }
            }
            else
            {
                if (col != col_end - 1)
                {
                    i++;
                    if (segments[digit][i] == 1) digits[row][col] = pattern[i];
                }
            }
        }
    }
}

void print_digits_array(void)
{
    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < MAX_DIGITS * 4; col++)
        {
            putchar(digits[row][col]);
        }
        putchar('\n');
    }
}