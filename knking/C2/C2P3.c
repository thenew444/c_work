#include <stdio.h>

int main(void)
{
    float radius = 0;
    printf("Enter the radius of the sphere to calculate the volume\n");
    scanf("%f", &radius);
    float volume = (4.0f/3.0f) * 3.14f * (radius * radius * radius);
    printf("volume: %.8f\n", volume);
    return 0;
}