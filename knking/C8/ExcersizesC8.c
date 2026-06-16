/*
1. Because the type of the array could be changed.

2. use aarray[ch - '0']

3.

bool weekend[7] = {true, false, false, false, false, false, true};

4.

bool weekend[7] = {[0] = true, [6] = true};

5.

int fib_numbers[40] = {1, 1};

for (int i = 2; i < 40; i++)
{
    fib_numbers[i] = fib_numbers[i-1] + fib_numbers[i-2];
}

6.

const int segments[10][7] = {
    {1, 1, 1, 1, 1, 1, 0},
    {0, 1, 1, 0, 0, 0, 0},
    {1, 1, 0, 1, 1, 0, 1},
    {1, 1, 1, 1, 0, 0, 1},
    {0, 1, 1, 0, 0, 1, 1},
    {1, 0, 1, 1, 0, 1, 1},
    {1, 0, 1, 1, 1, 1, 1},
    {1, 1, 1, 0, 0, 0, 0},
    {1, 1, 1, 1, 1, 1, 1},
    {1, 1, 1, 1, 0, 1, 1},
}

7.

const int segments[10][7] = {
    {1, 1, 1, 1, 1, 1},
    {0, 1, 1},
    {1, 1, 0, 1, 1, 0, 1},
    {1, 1, 1, 1, 0, 0, 1},
    {0, 1, 1, 0, 0, 1, 1},
    {1, 0, 1, 1, 0, 1, 1},
    {1, 0, 1, 1, 1, 1, 1},
    {1, 1, 1},
    {1, 1, 1, 1, 1, 1, 1},
    {1, 1, 1, 1, 0, 1, 1},
}

8.

float temperature_readings[30][24];

9.

float sum = 0;
float avg;

for (int row = 0; row < 30; row++)
{
    for (int col = 0; col < 24; col++)
    {
        sum += temperature_readings[row][col];
    }
}

avg = sum / (30 * 24);

*/