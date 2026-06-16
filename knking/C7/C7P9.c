#include <stdio.h>
#include <ctype.h>

#define N 3

int main(void)
{
    int hours = 0;
    int minutes = 0;
    int total_minutes = 0;
    int input_validation = 0;
    int ch;

    char am_pm[N];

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
        am_pm[1] = toupper(am_pm[1]);
        
        if ((am_pm[0] != 'P' && am_pm[0] != 'A') || am_pm[1] != 'M')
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

        total_minutes = hours * 60 + minutes;

        printf("Equivalent 24-hour time: %02d:%02d\n", total_minutes / 60, total_minutes % 60);

        error:
        while ((ch = getchar()) != '\n' && ch != EOF);
    }
}