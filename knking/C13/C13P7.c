#include <stdio.h>
#include <stdbool.h>

const char *onesdigit[] =   {"", "one", "two", "three", "four", "five", "six",     
                             "seven", "eight", "nine"};
const char *tens[] =        {"ten", "eleven", "twelve", "thirteen", "fourteen", 
                             "fifteen", "sixteen", "seventeen", "eighteen", 
                             "nineteen"};
const char *tensdigit[] =   {"", "", "twenty", "thirty", "forty", "fifty",
                             "sixty", "seventy", "eighty", "ninety"};

void print_num(int num);

int main(void)
{
    int num;
    bool valid_input = false;

    do
    {
        printf("Enter a positive two digit number: ");
        int result = (scanf("%d", &num));

        while (getchar() != '\n');

        if (result <= 0)
        {
            printf("Error: Invalid Input.\n");
            continue;
        }

        if (num > 99 || num < 0)
        {
            printf("Error: Not a positive two digit number.\n");
            continue;
        }

        valid_input = true;
        
    } while (!valid_input);

    print_num(num);

    return 0;
}

void print_num(int num)
{
    if (num == 0) 
    {
        printf("zero\n");
    }
    else if (num < 10) 
    {
        printf("%s\n", onesdigit[num]);
    }
    else if (num >= 10 && num <=19)
    {
        printf("%s\n",tens[num % 10]);
    }
    else if (num % 10 == 0) 
    {
        printf("%s\n", tensdigit[num / 10]);
    }
    else
    {
        printf("%s-%s\n", tensdigit[num / 10], onesdigit[num % 10]);
    }
}