/*
5. Modify Programming Project 8 from Chapter 5 so that the times are stored in a 
single array. The elements of the array will be structures, each containing a
departure time and the correcsponding arrival time. (Each time will be an integer,
representing the number of minutes since midnight.) The program will use a loop
to search the array for the departure time closest to the time entered by the user.
*/
#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

int main(void)
{   
    struct flights {
        int dep, arr;
    };
    struct flights flight_times[] = {
        {480, 616},
        {583, 712},
        {679, 811},
        {767, 900},
        {840, 968},
        {945, 1075},
        {1140, 1280},
        {1305, 1438}
    };
    int diff = INT_MAX;
    int closest_i;
    int arrlen = sizeof(flight_times) / sizeof(flight_times[0]);
    int hours = 0;
    int minutes = 0;
    int time = 0;
    int input_validation = 0;
    int ch;

    while (1) {
        printf("Enter a 24-hour time: ");
        input_validation = scanf("%d :%d", &hours, &minutes);

        if (input_validation < 2)
        {
            fprintf(stderr, "Invalid entry. Format is (14:24)\n");
            while ((ch = getchar()) != '\n' && ch != EOF);
            continue;
        }
        if (hours < 0 || hours >= 24 || minutes < 0 || minutes >= 60)
        {
            fprintf(stderr, "Invalid time entered.\n");
            while ((ch = getchar()) != '\n' && ch != EOF);
            continue;
        }

        printf("****************************************\n");

        time = hours * 60 + minutes;

        for (int i = 0; i < arrlen; i++) {
            if (abs(flight_times[i].dep - time) < diff) {
                diff = abs(flight_times[i].dep - time);
                closest_i = i;
            }
        }

        printf("Closest departure time is: %02d:%02d\n", 
            flight_times[closest_i].dep / 60, flight_times[closest_i].dep % 60);
        printf("The corresponding arrival time is: %02d:%02d\n", 
            flight_times[closest_i].arr / 60, flight_times[closest_i].arr % 60);

        return 0;
    }
}