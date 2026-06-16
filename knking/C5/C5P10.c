#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int grade = -1;
    bool valid_input_flag = false;

    do 
    {
        printf("Enter numerical grade (0-100): ");

        int result = (scanf("%d", &grade));
        while (getchar() != '\n');

        if (result <= 0) 
        {
            printf("Error: Please enter a number.\n");
            continue;
        }

        if (grade >= 0 && grade <= 100) 
        {
            valid_input_flag = true;
        } 
        else
        {
            printf("Invalid range: Please enter a number from 0 to 100.\n");
            continue;
        }
    } while (!valid_input_flag);
    
    printf("Letter grade: ");

    switch (grade / 10)
    {
        case 10: case 9:
            printf("A\n");
            break;
        case 8:
            printf("B\n");
            break;
        case 7:
            printf("C\n");
            break;
        case 6:
            printf("D\n");
            break;
        default:
            printf("F\n");
            break;
    }

    return 0;
}