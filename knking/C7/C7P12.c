#include <stdio.h>

int main(void)
{
    float nums[100];
    char operators[99];
    int ch;
    int n = 0;
    int o = 0;
    int input_validation;
    float answer = 0;

    printf("Enter an expression: ");

    input_validation = scanf("%f", &nums[n++]);
    if (input_validation < 1)
    {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }

    while ((ch = getchar()) != '\n' && ch != EOF && n <= 100 && o <= 99)
    {
        if (ch == ' ') continue;
        if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
        {
            operators[o++] = ch;
            continue;
        }

        ungetc(ch, stdin);
        input_validation = scanf("%f", &nums[n++]);
        if (input_validation < 1)
        {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }
    }

    answer = nums[0];

    for (int i = 0; i < o; i++)
    {
        switch (operators[i])
        {
            case '+':
                answer += nums[i+1];
                break;
            case '-':
                answer -= nums[i+1];
                break;
            case '*':
                answer *= nums[i+1];
                break;
            case '/':
                if (nums[i+1] == 0)
                {
                    fprintf(stderr, "Error: Expression tried to divide by zero.\n");
                    return 1;
                }
                answer /= nums[i+1];
                break;
            default: break;
        }
    }

    printf("The answer is: %f.\n", answer);

    return 0;
}