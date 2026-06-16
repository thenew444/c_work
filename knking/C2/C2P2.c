#include <stdio.h>

int main(void)
{
    int radius = 10;
    int volume = (4.0f/3.0f) * 3.14f * (radius * radius * radius);
    printf("volume: %d\n", volume);
    return 0;
}