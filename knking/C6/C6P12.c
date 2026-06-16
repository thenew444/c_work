#include <stdio.h>
#include <stdbool.h>

bool check_quit(void);
bool check_input(int check);
bool check_positive(double num);
double get_factorial(double num);

int main(void)
{
    int result;

    while (true)
    {
        double e = 1.0;
        double limit = 1.0;

        printf("Enter a minimum term size: ");
        result = scanf("%lf", &limit);

        if (check_quit()) return 0;
        if (check_input(result)) continue;
        if (check_positive(limit)) continue;

        double factorial = 1.0;
        int i = 1;

        do
        {
            factorial *= i;
            e += 1.0 / factorial;
            i++;
        } while ((1.0 / factorial) > limit);
        
        printf("e = %.10f\n", e);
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

bool check_positive(double num)
{
    if (num <= 0)
    {
        printf("Number must be greater than zero. Try again.\n");
        return true;
    }
    return false;
}