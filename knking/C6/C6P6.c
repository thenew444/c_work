#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

int main(void)
{
    int64_t number;

    printf("This program prints all even squares up to a positive integer.\n");

    while (1)
    {
        printf("Enter a positive integer: ");
        int32_t result = scanf("%" SCNd64, &number);

        if (result == 0)
        {
            char c = getchar();
            if (c == 'q' || c == 'Q')
            {
                printf("Goodbye.\n");
                return 0;
            }
            else
            {
                printf("Invalid input. Try again.\n");
            }
        }
        else if (result == 1 && number <= 1)
        {
            printf("Integer should be greater than one. Try again.\n");
        }
        else
        {
            for (int32_t i = 2; i * i <= number; i += 2)
            {
                printf("%" PRId32 "\n", i * i);
            }
        }

        char ch = getchar();
        while (ch != '\n' && ch != EOF) ch = getchar();
    }

    return 0;
}