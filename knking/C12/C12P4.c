#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

#define N 100

bool is_palindrome(char arr[], int n);

int main(void)
{
    char message[N], ch;
    int i = 0;

    printf("Enter a message: ");
     
    while ((ch = getchar()) != '\n' && i < N)
    {
        if (isalpha(ch)) message[i++] = tolower(ch);
    }

    if (is_palindrome(message, i)) printf("Palindrome\n");
    else printf("Not a palindrome\n");

    return 0;
}

bool is_palindrome(char arr[], int n)
{
    int first = 0;
    int end = n - 1;
    

    for (int mid = (n - 1) / 2; first <= mid; first++, end--)
        if (arr[first] != arr[end]) return false;
    return true;
}