#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int month1, day1, year1, month2, day2, year2;
    bool flag;

    printf("Enter first date (mm/dd/yyyy): ");
    scanf("%d /%d /%d", &month1, &day1, &year1);
    printf("Enter second date (mm/dd/yyyy): ");
    scanf("%d /%d /%d", &month2, &day2, &year2);

    if (year1 > year2) flag = true;
    else if (year1 < year2) flag = false;
    else if (month1 > month2) flag = true;
    else if (month1 < month2) flag = false;
    else if (day1 > day2) flag = true;
    else if (day1 < day2) flag = false;
    else {printf("%02d/%02d/%d is equal to %02d/%02d/%d\n", month1, day1, year1, month2, day2, year2); return 0;}

    if (!flag) printf("%02d/%02d/%d is earlier than %02d/%02d/%d\n", month1, day1, year1, month2, day2, year2);
    else if (flag) printf("%02d/%02d/%d is earlier than %02d/%02d/%d\n", month2, day2, year2, month1, day1, year1);

    return 0;
}