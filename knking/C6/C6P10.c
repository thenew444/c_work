#include <stdio.h>
#include <stdbool.h>
#include <limits.h>

bool check_quit(void);
bool check_input(int check);
bool check_range(int value, int x, int y, char* range_error_message);

int main(void)
{
    

    
    while (true)
    {
        int result, month, day, year, 
            largest_month = 0, 
            largest_day = 0, 
            largest_year = 0;

        while (true)
        {
            printf("Enter a date. Enter 0/0/0 to get result. "
                "Press 'q' to exit (mm/dd/yyyy): ");

            result = scanf("%d /%d /%d", &month, &day, &year);

            if (check_quit()) return 0;
            if (check_input(result)) continue;

            if (month == 0 || day == 0 || year == 0) break;

            if (check_range(month, 1, 12, 
                "Month can only be 1 to 12. Try again.\n")) continue;
            if (check_range(day, 1, 31, 
                "Day can only be 1 to 31. Try again.\n")) continue;
            if (check_range(year, 1, 9999, 
                "Keep year between 1 and 9999. Try again.\n")) continue;

            if (year > largest_year)
                {
                    largest_year = year;
                    largest_month = month;
                    largest_day = day;
                }
            else if (year == largest_year && month > largest_month)
                {
                    largest_month = month;
                    largest_day = day;
                }
            else if (year == largest_year && month == largest_month && day > largest_day)
                {
                    largest_day = day;
                }
        }
        if (largest_year == 0) printf("No dates entered yet.\n");
        else printf("The largest date entered is: %02d/%02d/%d\n", 
            largest_month, largest_day, largest_year);   
    }
    return 0;
}

bool check_quit(void)
{
    char c = getchar();

    if (c == 'q' || c == 'Q')
    {
        printf("Goodbye!\n");
        return true;
    }
    
    while (c != '\n' && c != EOF) c = getchar();
    return false;
}

bool check_input(int check)
{
    if (check < 3)
        {
            printf("Invalid entry. Try again.\n");
            return true;
        }
    return false;
}

bool check_range(int value, int x, int y, char* message)
{
    if (value < x || value > y)
        {
            printf("%s", message);
            return true;
        }
    return false;
}