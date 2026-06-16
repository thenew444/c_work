#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

#define N 100

bool is_palindrome(char *arr, int n);

int main(void)
{
    char message[N];
    char *p = message;
    char *limit = p + N;
    int ch;

    printf("Enter a message: ");
     
    while ((ch = getchar()) != '\n' && p < limit)
    {
        if (isalpha(ch)) *p++ = tolower(ch);
    }

    if (is_palindrome(message, p - message)) printf("Palindrome\n");
    else printf("Not a palindrome\n");

    return 0;
}

bool is_palindrome(char *arr, int n)
{
    char *end = arr + n - 1;
    char *p = arr;
    for (char *mid = arr + (n - 1)/2; p <= mid; p++, end--)
        if (*p != *end) return false;
    return true;
}