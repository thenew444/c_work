/* 1.
#include <stdio.h>

int main(void)
{
    int i, j, k;
    i = 5;
    j = 3;
    printf("%d %d\n", i / j, i % j); //"1 2"
    i = 2;
    j = 3;
    printf("%d\n", (i + 10) % j); //"0"
    i = 7;
    j = 8;
    k = 9;
    printf("%d\n", (i + 10) % k / j); //"1"
    i = 1;
    j = 2;
    k = 3;
    printf("%d\n", (i + 5) % (j + 2) / k); //"0"

    return 0;
}
*/

/* 2.  answer to the question is yes the two always have the same value in c99
#include <stdio.h>

int main(void)
{
    int i = 300;
    int j = 39;
    printf("%d\n", (-i) / j);
    printf("%d\n", - (i / j));

    return 0;
}
*/

/* 9.
#include <stdio.h>

int main(void)
{
    int i, j, k;
    i = 7; j = 8;
    i *= j + 1;
    printf("%d %d\n", i, j); //63 8
    i = j = k = 1;
    i += j += k;
    printf("%d %d %d\n", i, j, k); // 3 2 1
    i = 1; j = 2; k = 3;
    i -= j -= k;
    printf("%d %d %d\n", i, j, k); // 0 -1 3 x 2 -1 3 duh... 1 - -1 = 2 of course
    i = 2; j = 1; k = 0;
    i *= j *= k;
    printf("%d %d %d\n", i, j, k); // 0 0 0


    return 0;
}
*/

/* 10.
#include <stdio.h>

int main(void)
{
    int i, j;
    i = 6;
    j = i += i;
    printf("%d %d\n", i, j); // 12 12
    i = 5;
    j = (i -= 2) + 1;
    printf("%d %d\n", i, j); // 3 4
    i = 7;
    j = 6 + (i = 2.5);
    printf("%d %d\n", i, j); // 2 8
    i = 2; j = 8;
    j = (i = 6) + (j = 3);
    printf("%d %d\n", i, j); // 6 9 this coud=ld lead to undefined behavious though i believe

    return 0;
}
*/

/* 11.
#include <stdio.h>

int main(void)
{
    int i, j, k;
    i = 1;
    printf("%d ", i++ - 1);
    printf("%d\n", i); // 0 2
    i = 10; j = 5;
    printf("%d ", i++ - ++j);
    printf("%d %d\n", i, j); // 4 11 6
    i = 7; j = 8;
    printf("%d ", i++ - --j);
    printf("%d %d\n", i, j); // 0 8 7
    i = 3; j =4; k =5;
    printf("%d ", i++ - j++ + --k);
    printf("%d %d %d\n", i, j, k); // 3 4 5 4

    return 0;
}
*/

/* 12.
#include <stdio.h>

int main(void)
{
    int i, j;
    i = 5;
    j = 3 - 2 * i++;
    printf("%d %d\n", i, j); // 6 -7
    i = 5;
    j = 3 - 2 * i++;
    printf("%d %d\n", i, j); // 6 -7
    i = 7;
    j = 3 * i-- + 2;
    printf("%d %d\n", i, j); // 6 23
    i = 7;
    j = 3 + --i * 2;
    printf("%d %d\n", i, j); // 6 15

    return 0;
}
*/






