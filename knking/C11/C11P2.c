#include <stdio.h>
#include <stdlib.h>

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

void find_closest_flight(int desired_time, int *departure_time, 
                         int *arrival_time);

int main(void)
{
    int hours = 0;
    int minutes = 0;
    int total_minutes = 0;
    int input_validation = 0;
    int ch, arr, dep;
    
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

        total_minutes = hours * 60 + minutes;
        find_closest_flight(total_minutes, &dep, &arr);

        printf("****************************************\n");
        printf("Closest departure time is: %02d:%02d\n", 
               dep / 60, dep % 60);
        printf("The corresponding arrival time is: %02d:%02d\n", 
               arr / 60, arr % 60);
        return 0;

        error:
        while ((ch = getchar()) != '\n' && ch != EOF);
    }
}

void find_closest_flight(int desired_time, int *departure_time, 
                         int *arrival_time)
{

    for (int i = 0; i < 8; i++)
        {
            if (desired_time < daily_flights[i][0])
            {
                *departure_time = daily_flights[i][0];
                *arrival_time = daily_flights[i][1];
                return;
            }
            else if (i == 7)
            {
                printf("No more flights today. Try again tomorrow.\n");
                exit(0);
            }
        }
}