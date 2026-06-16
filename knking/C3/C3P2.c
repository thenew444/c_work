#include <stdio.h>

int main(void)
{
    int item_number = 0;
    float price = 0.0f;
    int month = 0;
    int date = 0;
    int year = 0;

    printf("Enter item number: ");
    scanf("%d", &item_number);

    printf("Enter unit price: $");
    scanf("%f", &price);

    printf("Enter purchase date (mm/dd/yyyy) : ");
    scanf("%d /%d /%d", &month, &date, &year);

    printf("%-16s%-16s%-16s\n", "Item", "Unit", "Purchase");
    printf("%-16s%-16s%-16s\n", "", "Price", "Date");
    printf("%-16d$%-15.2f%02d/%02d/%d\n", item_number, price, month, date, year);
    return 0;
}