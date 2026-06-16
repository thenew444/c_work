/* 1.
#include <stdio.h>

int main(void)
{
    printf("[%6d], [%4d]\n", 86, 1040); //[    86], [1040] correct
    printf("%12.5e\n", 30.253); // 30253X10^-3 wrong 3.02530e+01
    printf("%.4f\n", 83.162); //83.1620 correct
    printf("%-6.2g\n", .0000009979); // 99.79x10^-8 wrong 1e-06


    return 0;
}
*/

/* 2.
#include <stdio.h>

int main(void)
{
    float x = 1234.5678;
    printf("[%-8.1e]\n", x);
    printf("[%10.6e]\n", x);
    printf("[%-8.3f]\n", x);
    printf("[%6.0f]\n", x);

    return 0;
}
*/

/* 3.
#include <stdio.h>

int main(void)
{
    // same same
    //int x = 0;
    //scanf("%d", &x);
    //printf("x = %d\n", x);
    //scanf(" %d", &x);
    //printf("x = %d\n", x);
    
    // this are almost the same except the second will remove all white space 
    // before the '-' but the first will fail if it detects whitespace rather than a '-'
    // whitespace in a scanf call doesnt attempt to match a whitespace in the input...it just ignores anyway whitespace and discards it
    //int x = 0;
    //int y = 0;
    //int z = 0;
    //scanf("%d-%d-%d", &x, &y, &z);
    //printf("x = %d\ny = %d\nz = %d\n", x, y, z);
    //x = 0;
    //y = 0;
    //z = 0;
    //scanf("%d -%d -%d", &x, &y, &z);
    //printf("x = %d\ny = %d\nz = %d\n", x, y, z);
    
    //  this one causes the second scanf to hang...the scanf is discarding all whitespace input untill it hits a character
    // if it never hits a new character it will just wait until it does
    //float x = 0.0f;
    //scanf("%f", &x);
    //printf("x = %f\n", x);
    //x = 0.0f;
    //scanf("%f ", &x);
    //printf("x = %f\n", x);
    //return 0;

    // this are functionally the same...format specifiers already ingnore the white space infront of them
    // which is the same thing that happens when putting a space in between characters in a scanf format
    //float x = 0.0f;
    //float y = 0.0f;
    //scanf("%f,%f", &x, &y);
    //printf("x = %f\ny = %f\n", x, y);
    //x = 0.0f;
    //y = 0.0f;
    //scanf("%f, %f", &x, &y);
    //printf("x = %f\ny = %f\n", x, y);
    //return 0;
}

*/

/* 4. input = 10.3 5 6 scanf reads 10 as an int sees '.' and puts it back as 
        it cant belong to an int. reads .3 then sees the space and starts looking for an int which is 5
        ...sees a space and terminates as there is nothing else to look for
#include <stdio.h>

int main(void)
{
    int i = 0;
    float x = 0.0f;
    int j = 0;
    scanf("%d%f%d", &i, &x, &j);
    printf("i=%d\nx=%f\nj=%d", i, x, j);
    return 0;
}
*/

/* 5. input = 12.3 45.6 789
        i = 12.3; x = 45. y =0.6   ....too easy
#include <stdio.h>

int main(void)
{
    float y = 0.0f;
    float x = 0.0f;
    int i = 0;
    scanf("%f%d%f", &x, &i, &y);
    printf("x=%f\ni=%d\nf=%f", x, i, y);
    return 0;
}
*/

// 6. you just add a space before the '/' character in the scanf call... ez