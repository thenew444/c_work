#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b);

int main(void)
{
    int num1, denom1, num2, denom2, result_num, result_denom, num_read, divisor;
    char op;

    printf("Enter first fraction then an operator (+,-,*,/) then "
        "the second fraction: ");
    num_read = scanf("%d /%d %c%d /%d", &num1, &denom1, &op, &num2, &denom2);

    if (num_read < 5)
    {
        fprintf(stderr, "Invalid input. Format has to be (3/4 + 2/5).\n");
        return 1;
    }

    switch (op)
    {
        case '+':
            result_num = (num1 * denom2) + (num2 * denom1);
            result_denom = denom1 * denom2;
            break;
        case '-':
            result_num = (num1 * denom2) - (num2 * denom1);
            result_denom = denom1 * denom2;
            break;
        case '*':
            result_num = num1 * num2;
            result_denom = denom1 * denom2;
            break;
        case '/':
            if (num2 == 0)
            {
                fprintf(stderr, "Error: Division by zero.");
                return 1;
            }
            result_num = num1 * denom2;
            result_denom = denom1 * num2;
            break;
        default:
            printf("Invalid operator. Goodbye.");
            return 0;
    }
    if (result_num == 0)
    {
        printf("The answer is %d\n", result_num);
    }
    else
    {
        divisor = gcd(result_num, result_denom);
        result_num /= divisor;
        result_denom /= divisor;

        if (result_denom == 1)
        {
            printf("The answer is %d\n", result_num);
        }
        else if (abs(result_num) > result_denom)
        {
            int whole_num = result_num / result_denom;
            int remainder = abs(result_num % result_denom);
            if (remainder == 0)
            {
                printf("The answer is %d\n", whole_num);
            }
            else
            {
                printf("The answer is %d %d/%d\n", whole_num, remainder, result_denom);
            }
            
        }   
        else
        {
            printf("The answer is %d/%d\n", result_num, result_denom);
        }
    } 

    return 0;
}

int gcd(int a, int b) 
{
    a = abs(a);
    b = abs(b);

    while (b != 0) 
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}