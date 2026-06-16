#include <stdio.h>
#include <stdbool.h>

bool is_leap_year(int year);
int days_this_year(int year);

int main(void)
{
    int start_of_year = -1;
    int start_of_month = -1;
    int answer = 0;

    for (int y = 1901; y <= 2000; y++)
    {
        int days_in_year = days_this_year(y);
        int day_of_month = start_of_month;
        int month = 1;

        for (int day_of_year = start_of_year; day_of_year <= days_in_year; day_of_year += 7)
        {
            int days_in_month;

            switch (month)
            {
                case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                    days_in_month = 31;
                    break;
                case 4: case 6: case 9: case 11:
                    days_in_month = 30;
                    break;
                case 2:
                    days_in_month = is_leap_year(y) ? 29 : 28;
                    break;
            }

            if (day_of_month == 1) answer++;

            if (day_of_month + 7 > days_in_month)
            {
                start_of_month = day_of_month + 7 - days_in_month;
                day_of_month = start_of_month;
                month++;
            }
            else
            {
                day_of_month += 7;
            }

            if (day_of_year + 7 > days_in_year)
            {
                start_of_year = day_of_year + 7 - days_in_year;
            }
        }
    }

    printf("Answer is %d.\n", answer);

    return 0;
}

bool is_leap_year(int year)
{
    if (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0))
    {
        return true;
    }
    else
    {
        return false;
    }
}

int days_this_year(int year)
{
    return is_leap_year(year) ? 366 : 365;
}