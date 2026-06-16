#include <stdio.h>
#include <stdbool.h>

bool check_quit(void);
bool check_input(int check);
bool check_positive(float num);
void print_payments(float loan, float rate, float payment, int num_of_payments);

int main(void)
{
    while (true)
    {
        float loan = 0.00f;
        float rate = 0.00f;
        float payment = 0.00f;
        int result, num_of_payments;

        printf("Enter amount of loan: ");
        result = scanf("%f", &loan);

        if (check_quit()) return 0;
        if (check_input(result)) continue;
        if (check_positive(loan)) continue;

        printf("Enter interest rate: ");
        result = scanf("%f", &rate);

        if (check_quit()) return 0;
        if (check_input(result)) continue;
        if (check_positive(rate)) continue;

        printf("Enter monthly payment: ");
        result = scanf("%f", &payment);

        if (check_quit()) return 0;
        if (check_input(result)) continue;
        if (check_positive(payment)) continue;

        printf("Enter number of payments: ");
        result = scanf("%d", &num_of_payments);

        if (check_quit()) return 0;
        if (check_input(result)) continue;
        if (check_positive(num_of_payments)) continue;

        print_payments(loan, rate, payment, num_of_payments);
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

bool check_positive(float num)
{
    if (num <= 0)
    {
        printf("Number must be greater than zero. Try again.\n");
        return true;
    }
    return false;
}

void print_payments(float loan, float rate, float payment, int num_of_payments)
{
    rate = ((rate / 100.00f) / 12.00f) + 1.00f;
    for (int i = 1; i <= num_of_payments; i++)
    {
        loan = (loan * rate) - payment;
        if (loan <= 0) 
        {
            printf("Balance remaining after payment #%d: $0\n", i);
            printf("Your loan is paid off after %d payments!\n", i);
            printf("Last payment was $%.2f.\n", payment + loan);
            break;
        }
        else
        {
            printf("Balance remaining after payment #%d: $%.2f\n", i, loan);
            if(i == num_of_payments)
            {
                printf("Loan is not yet paid off.\n");
                printf("You have $%.2f remaining.\n", loan);
            }
        }
    }
}