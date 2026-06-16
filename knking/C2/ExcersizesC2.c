/* 1.

#include <stdio.h>

int main(void)
{
    printf("hello, world\n");
    return 0;
}
*/

/* 2.
#include <stdio.h>

int main(void)
{
    printf("Parkinson's Law:\nWork expandsa so as to ");
    printf("fill the time\n");
    printf("available for its completion.\n");
    return 0;
}
*/

/* 3.
#include <stdio.h>

int main(void)
{
    int height = 8;
    int length = 12;
    int width = 10;
    int volume = height * length * width;

    printf("Dimensions: %dx%dx%d\n", length, width, height);
    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds): %d\n", (volume + 165)/166); //the +165 makes sure the number is rounded 
                                                                     //up since c truncates integers (basically removing the decimals)
    return 0;
}
*/

/* 4.
#include <stdio.h>

int a;
int b;
float c;
float d;

int main(void)
{
    int e, f;
    float g, h;
    printf("a: %d, b: %d, c: %f, d: %f, e: %d, f: %d, g: %f, h: %f", a, b, c, d, e, f, g, h);
}

//the variables in the global space initialized to 0, the variables local to the main function initialized with random 'garbage data'
*/

/* 5.
#include <stdio.h>

int main(void)
{
    int 100_bottles = 0; //this one is illegal
    int _100_bottles = 0;
    int one__hundred__bottles = 0;
    int bottles_by_the_hundred_ = 0;
}
*/

/* 6.
    current___balance is a bad identifier as it would be easy to add less _ than necesarry
*/



