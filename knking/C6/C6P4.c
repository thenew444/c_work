#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

int main(void)
{
    float value, commission;

    while (true)
    {
        printf("Enter value of trade: ");
        int32_t result = scanf("%f", &value);

        if (result == 0 || result == EOF)
        {
            while (getchar() != '\n');
            printf("Invalid input. Try again.\n");
            continue;
        }

        while (getchar() != '\n');

        if (value == 0.0f)
        {
            printf("Goodbye.\n");
            break;
        }

        if (value < 0.0f)
        {
            printf("Value must be positive. Try again.\n");
            continue;
        }

        if (value < 2500.00f)
            commission = 30.00f + .017f * value;
        else if (value < 6250.00f)
            commission = 56.00f + .0066f * value;
        else if (value < 20000.00f)
            commission = 76.00f + .0034f * value;
        else if (value < 50000.00f)
            commission = 100.00f + .0022f * value;
        else if (value < 500000.00f)
            commission = 155.00f + .0011f * value;
        else
            commission = 255.00f + .0009f * value;

        if (commission < 39.00f)
            commission = 39.00f;

        printf("Commission: $%.2f.\n", commission);
    }

    return 0;
}