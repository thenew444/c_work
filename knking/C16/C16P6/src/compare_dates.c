/*
6. Modify Programming Project 9 from Chapter 5 so that each date entered by the
user is stored in a date structure (see Excersize 5). Incorporate the compare_dates
function of Excersize 5 into your program.
*/

#include <stdio.h>

struct date {
    int year, month, day;
};

int compare_dates(struct date d1, struct date d2);

int main(void)
{
    struct date date1, date2;
    int flag;

    printf("Enter first date (mm/dd/yyyy): ");
    scanf("%d /%d /%d", &date1.month, &date1.day, &date1.year);
    printf("Enter second date (mm/dd/yyyy): ");
    scanf("%d /%d /%d", &date2.month, &date2.day, &date2.year);

    flag = compare_dates(date1, date2);

    if (flag == 1) {
        printf("%02d/%02d/%d is earlier than %02d/%02d/%d\n", 
        date1.month, date1.day, date1.year, date2.month, date2.day, date2.year);
    }
    else if (flag == -1) {
        printf("%02d/%02d/%d is earlier than %02d/%02d/%d\n", 
        date2.month, date2.day, date2.year, date1.month, date1.day, date1.year);
    }
    else if (flag == 0) {
        printf("Dates are the same.\n");
    }
    else {
        fprintf(stderr, "Program failure.\n");
        return 1;
    }

    return 0;
}

int compare_dates(struct date d1, struct date d2)
{
    int n1 = d1.year * 10000 + d1.month * 100 + d1.day;
    int n2 = d2.year * 10000 + d2.month * 100 + d2.day;
    return (n1 > n2) - (n1 < n2);
}