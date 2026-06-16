#include <stdio.h>
#include <string.h>

int main(void)
{
    int ch;
    float avg = 0;
    int n = 0;
    char arr[100][20];


    printf("Enter a sentence: ");

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        ungetc(ch, stdin);
        scanf("%s", arr[n++]);
        avg += strlen(arr[n-1]);
    }
    
    avg /= (n);

    printf("Average word length: %.2f\n", avg);

    return 0;
}