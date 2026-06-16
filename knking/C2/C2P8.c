#include <stdio.h>

int main(void)
{
    float loan = 0.00f;
    float rate = 0.00f;
    float payment = 0.00f;
    printf("Enter amount of loan: ");
    scanf("%f", &loan);
    printf("Enter interest rate: ");
    scanf("%f", &rate);
    printf("Enter monthly payment: ");
    scanf("%f", &payment);

    rate = ((rate / 100.00f) / 12.00f) + 1.00f;

    loan = (loan * rate) - payment;

    printf("Balance remaining after first payment: $%.2f\n", loan);

    loan = (loan * rate) - payment;

    printf("Balance remaining after second payment: $%.2f\n", loan);

    loan = (loan * rate) - payment;

    printf("Balance remaining after third payment: $%.2f\n", loan);
    
    return 0;
}