/* 1.
#include <stdio.h>

int main(void)
{
    int i = 1;
    while (i <= 128)
    {
        printf("%d ", i);
        i *= 2;
    }

    return 0;
}
*/
/* 2.
#include <stdio.h>

int main(void)
{
    int i = 9384;
    do
    {
        printf("%d ", i);
        i /= 10;
    } while (i > 0);

    return 0;
}
*/

/* 3.
#include <stdio.h>

int main(void)
{
    int i, j;
    for (i = 5, j = i - 1; i > 0, j > 0; --i, j = i - 1) printf("%d ", i);

    return 0;
}
*/

/* 8.
#include <stdio.h>

int main(void)
{
    for (int i = 10; i >= 1; i /= 2) printf("%d ", i++); // 10 5 3 2 1 1 1 1 1 1 1 1 1 1 1 .......

    return 0;
}
*/

/* 11.
#include <stdio.h>

int main(void)
{
    int sum = 0;
    for (int i = 0; i < 10; i++)
    {
        if (i % 2)
            continue;
        sum += i;
    }
    printf("%d\n", sum); 

    return 0;
}
*/

/* 12.
#include <stdio.h>

int main(void)
{
    int n = 13;

    for (int d = 2; d * d < n; d++)
    {
        if (n % d == 0)
            break;
    }

    return 0;
}
*/

