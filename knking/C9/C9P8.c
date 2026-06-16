#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <ctype.h>

int roll_dice(void);
bool play_game(void);

int main(void)
{
    int ch, wins = 0, loses = 0;
    srand((unsigned) time(NULL));

    while (1)
    {
        if (play_game()) wins++;
        else loses++;

        printf("\nPlay again? (y/n)");
        ch = getchar();
        if (tolower(ch) == 'y')
        {
            while ((ch = getchar()) != '\n' && ch != EOF);
            putchar('\n');
            continue;
        }
        printf("\nWins: %d Loses: %d\n", wins, loses);
        break;
    }

    return 0;
}

int roll_dice(void)
{
    return (rand() % 11 + 2);
}

bool play_game(void)
{
    int point, sum;
    printf("You rolled: %d\n", (sum = roll_dice()));
    if (sum == 7 || sum == 11)
    {
        printf("You win!\n");
        return true;
    }
    else if (sum == 2 || sum == 3 || sum == 12)
    {
        printf("You lose!\n");
        return false;
    }

    point = sum;

    while (1)
    {
        printf("You rolled: %d\n", (sum = roll_dice()));
        if (sum == point)
        {
            printf("You win!\n");
            return true;
        }
        else if (sum == 7)
        {
            printf("You lose!\n");
            return false;
        }
    }
}