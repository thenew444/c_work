/* 1.
#include <stdio.h>

int main(void)
{
    int i, j ,k;
    i = 2; j = 3;
    k = i * j == 6;
    printf("%d\n", k); //1 precedence * then == then =
    i = 5; j = 10; k =1;
    printf("%d\n", k > i < j); //1 precedence > same < (left)
    i = 3; j = 2; k =1;
    printf("%d\n", i < j == j < k); //1 precedence  < then == (left)
    i = 3; j = 4; k = 5;
    printf("%d\n", i % j + i < k); //0 precidence % then + then <

    return 0;
}
*/

/* 2.
#include <stdio.h>

int main(void)
{
    int i, j, k;
    i = 10; j =5;
    printf("%d\n", !i < j); //1
    i = 2; j = 1;
    printf("%d\n", !!i + !j); //1
    i = 5; j = 0; k = -5;
    printf("%d\n", i && j || k); //1
    i = 1; j = 2; k =3;
    printf("%d\n", i < j || k); //1

    return 0;
}
*/

/* 3.
#include <stdio.h>

int main(void)
{
    int i, j, k;
    i = 3; j = 4; k = 5;
    printf("%d ", i < j || ++j < k);
    printf("%d %d %d\n", i, j, k); //1 3 4 5
    i = 7; j = 8; k = 9;
    printf("%d ", i - 7 && j++ < k);
    printf("%d %d %d\n", i, j, k); //0 7 9 9 xx 0 7 8 9
    i = 7; j = 8; k = 9;
    printf("%d ", (i = j) || (j = k));
    printf("%d %d %d\n", i, j, k); //1 8 8 9
    i = 1; j = 1; k = 1;
    printf("%d ", ++i || ++j && ++k);
    printf("%d %d %d\n", i, j, k); //1 2 1 1

    return 0;
}
*/

/* 4.
#include <stdio.h>

int main(void)
{
    int i, j;
    i = 2; j = 1;
    printf("%d\n", (i > j) - (i < j));

    return 0;
}
*/

/* 5.
#include <stdio.h>

int main(void)
{
    int n = 0;
    if (n >= 1 <= 10)
        printf("n is between 1 and 10\n"); //its legal but n >= 1 will evaluate to 0 or 1 which is always <= 10 so it will always be true.
        // should be (n >= 1 && n <= 10)

    return 0;
}
*/

/*11.
#include <stdio.h>

int main(void)
{
    int area_code;
    printf("Enter your 3 digit area code: ");
    scanf("%d", &area_code);
    printf("This area code is ");

    switch (area_code)
    {
        case 229: 
            printf("Albany\n");
            break;
        case 404:
            printf("Atlanta\n");
            break;
        case 470:
            printf("Atlanta\n");
            break;
        case 478:
            printf("Macon\n");
            break;
        case 678:
            printf("Atlanta\n");
            break;
        case 706:
            printf("Columbus\n");
            break;
        case 762:
            printf("Columbus\n");
            break;
        case 770:
            printf("Atlanta\n");
            break;
        case 912:
            printf("Savannah\n");
            break;
        default:
            printf("not valid\n");
            break;
    }

    return 0;
}
*/
