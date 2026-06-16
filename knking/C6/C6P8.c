#include <stdio.h>
#include <stdbool.h>

bool check_quit(void);
bool check_input(int check);
bool check_range(int value, int x, int y, char* range_error_message);
void print_calendar(int start, int days);

int main(void)
{
    int num_of_days, start_of_week, result;

    while (true)
    {
        printf("Enter number of days in month: ");
        result = scanf("%d", &num_of_days);

        if (check_quit()) return 0;
        if (check_input(result)) continue;
        if (check_range(num_of_days, 28, 31, 
            "Months can only have 28-31 days! Try again.\n")) continue;

        printf("Enter starting day of the week (1=Sun, 7=Sat): ");
        result = scanf("%d", &start_of_week);

        if (check_quit()) return 0;
        if (check_input(result)) continue;
        if (check_range(start_of_week, 1, 7, 
            "Select a number from 1 to 7 (Sun-Sat)! Try again.\n")) continue;

        print_calendar(start_of_week, num_of_days);
        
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
    if (check == 0)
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

void print_calendar(int start, int days)
{
    for (int j = 1; j < start; j++) printf("   ");

        for (int i = 1; i <= days; i++)
        {
            printf("%3d", i);
            if (((start - 1) + i) % 7 == 0 || i == days)
            {
                printf("\n");
            }
            
        }
}