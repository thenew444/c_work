#include <stdio.h>
#include <ctype.h>

#define N 3

void convert24to12(int mins, char arr[]);

int main(void)
{
    int hours = 0;
    int minutes = 0;
    int total_minutes = 0;
    int input_validation = 0;
    int ch;

    char am_pm[N];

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
        printf("Enter a 12-hour time: ");
        input_validation = scanf("%d :%d %2s", &hours, &minutes, am_pm);

        if (input_validation < 3)
        {
            fprintf(stderr, "Invalid entry. Format is (10:45PM)\n");
            goto error;
        }
        if (hours < 1 || hours > 12 || minutes < 0 || minutes >= 60)
        {
            fprintf(stderr, "Invalid time entered.\n");
            goto error;
        }

        am_pm[0] = toupper(am_pm[0]);
        
        if (am_pm[0] != 'P' && am_pm[0] != 'A')
        {
            fprintf(stderr, "Invalid prefix. (AM/PM)\n");
            goto error;
        }

        if (am_pm[0] == 'A')
        {
            if (hours == 12) hours = 0;
        }

        if (am_pm[0] == 'P')
        {
            if (hours < 12) hours += 12;
        }


        printf("****************************************\n");

        total_minutes = hours * 60 + minutes;

        for (int i = 0; i < 8; i++)
        {
            if (total_minutes < daily_flights[i][0])
            {
                char dep[8];
                char arr[8];
                convert24to12(daily_flights[i][0], dep);
                convert24to12(daily_flights[i][1], arr);
                printf("Closest departure time is: %s\n", dep);
                printf("The corresponding arrival time is: %s\n", arr);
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

void convert24to12(int total_mins, char arr[])
{
    int hours, minutes;
    if (total_mins < 60)
    {
        hours = 12;
        minutes = total_mins;
        sprintf(arr, "%02d:%02dAM", hours, minutes);
        return; 
    }
    if (total_mins < 720)
    {
        hours = total_mins / 60;
        minutes = total_mins % 60;
        sprintf(arr, "%02d:%02dAM", hours, minutes);
        return;
    }
    if (total_mins < 780)
    {
        hours = 12;
        minutes = total_mins % 60;
        sprintf(arr, "%02d:%02dPM", hours, minutes);
        return;
    }
    if (total_mins >= 780)
    {
        hours = total_mins / 60 - 12;
        minutes = total_mins % 60;
        sprintf(arr, "%02d:%02dPM", hours, minutes);
        return;
    }
}