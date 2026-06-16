#include <stdio.h>

char *months[13] = {"", "January", "February", "March", "April", "May",
                    "June", "July", "August", "September", "October",
                    "November", "December"};

int main(void)
{
    int month, day, year;
    printf("Enter a date (mm/dd/yyyy): ");
    if (scanf("%d/%d/%d", &month, &day, &year) < 3)
    {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    printf("You entered the date %s %02d, %4d\n", months[month], day, year);

    return 0;
}