#include <stdio.h>

float calculate_tax(float income);

int main(void)
{
    float income = 0.00f, tax = 0.00f;

    printf("Enter the amount of taxable income you've earned: ");
    if (scanf("%f", &income) != 1)
    {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    if (income <= 0)
    {
        fprintf(stderr, "Enter a positive amount over $0.00.\n");
        return 1;
    }

    tax = calculate_tax(income);
    
    printf("You owe us $%.02f.\n", tax);

    return 0;
}

float calculate_tax(float income)
{
    float tax = 0;
    
    if (income < 750.00f) tax = income * 0.01f;
    else if (income < 2250.00f) tax = 7.50f + (income - 750.00f) * 0.02f;
    else if (income < 3750.00f) tax = 37.50f + (income - 2250.00f) * 0.03f;
    else if (income < 5250.00f) tax = 82.50f + (income - 3750.00f) * 0.04f;
    else if (income < 7000.00f) tax = 142.50f + (income - 5250.00f) * 0.05f;
    else if (income >= 7000.00f) tax = 230.00f + (income - 7000.00f) * 0.06f;

    return tax;
}