#include <stdio.h>

int main(void)
{
    int i1, i2, i3, i4, largest, smallest, largest1, smallest1, largest2, smallest2;

    printf("Enter four integers: ");
    scanf("%d%d%d%d", &i1, &i2, &i3, &i4);

    if (i1 > i2) 
    {
        largest1 = i1;
        smallest1 = i2;
    }
    else 
    {
        largest1 = i2;
        smallest1 = i1;
    }
    if (i3 > i4)
    {
        largest2 = i3;
        smallest2 = i4;
    }
    else
    {
        largest2 = i4;
        smallest2 = i3;
    }
    if (largest1 > largest2)
    {
        largest = largest1;
    }
    else
    {
        largest = largest2;
    }
    if (smallest1 > smallest2)
    {
        smallest = smallest2;
    }
    else
    {
        smallest = smallest1;
    }

    printf("Largest: %d\n", largest);
    printf("Smallest: %d\n", smallest);

    return 0;
}