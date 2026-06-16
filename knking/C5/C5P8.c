#include <stdio.h>

int main(void)
{
    int hours = 0;
    int minutes = 0;
    int total_minutes = 0;
    int input_validation = 0;
    int ch;

    int daily_flights[8][2] =
    {
        {480, 616}, 
        {583, 712},
        {679, 811},
        {767, 900},
        {840, 968},
        {945, 1075},
        {1140, 1280},
        {1305, 1438}
    };

    while (1)
    {
        printf("Enter a 24-hour time: ");
        input_validation = scanf("%d :%d", &hours, &minutes);

        if (input_validation < 2)
        {
            fprintf(stderr, "Invalid entry. Format is (14:24)\n");
            goto error;
        }
        if (hours < 0 || hours >= 24 || minutes < 0 || minutes >= 60)
        {
            fprintf(stderr, "Invalid time entered.\n");
            goto error;
        }

        printf("****************************************\n");

        total_minutes = hours * 60 + minutes;

        for (int i = 0; i < 8; i++)
        {
            if (total_minutes < daily_flights[i][0])
            {
                printf("Closest departure time is: %02d:%02d\n", 
                    daily_flights[i][0] / 60, daily_flights[i][0] % 60);
                printf("The corresponding arrival time is: %02d:%02d\n", 
                    daily_flights[i][1] / 60, daily_flights[i][1] % 60);
                return 0;
            }
            else if (i == 7)
            {
                printf("No more flights today. Try again tomorrow.\n");
                return 0;
            }
        }
        error:
        while ((ch = getchar()) != '\n' && ch != EOF);
    }
}