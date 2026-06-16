#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int num = -1;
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

    if (num == 0) 
    {
        printf("zero\n"); 
        return 0;
    }
    else if (num >= 10 && num <=19)
    {
        switch (num) 
        {
            case 10: printf("ten\n"); break;
            case 11: printf("eleven\n"); break;
            case 12: printf("twelve\n"); break;
            case 13: printf("thirteen\n"); break;
            case 14: printf("fourteen\n"); break;
            case 15: printf("fifteen\n"); break;
            case 16: printf("sixteen\n"); break;
            case 17: printf("seventeen\n"); break;
            case 18: printf("eighteen\n"); break;
            case 19: printf("nineteen\n"); break;
        }
        return 0;
    }
    else
    {
        switch (num / 10) 
        {
            case 2: printf("twenty"); break;
            case 3: printf("thirty"); break;
            case 4: printf("forty"); break;
            case 5: printf("fifty"); break;
            case 6: printf("sixty"); break;
            case 7: printf("seventy"); break;
            case 8: printf("eighty"); break;
            case 9: printf("ninety"); break;
        }
    }

    if (num % 10 != 0)
    {
        if (num > 20) printf("-");

        switch (num % 10) 
        {
            case 1: printf("one"); break;
            case 2: printf("two"); break;
            case 3: printf("three"); break;
            case 4: printf("four"); break;
            case 5: printf("five"); break;
            case 6: printf("six"); break;
            case 7: printf("seven"); break;
            case 8: printf("eight"); break;
            case 9: printf("nine"); break;
        }
    }

    printf("\n");
    return 0;
}
