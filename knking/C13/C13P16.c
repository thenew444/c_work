#include <stdio.h>
#include <string.h>

#define N 100

void reverse(char *message);

int main(void)
{
    char message[N];

    printf("Enter a message: ");
    fgets(message, N, stdin);
    reverse(message);

    printf("The message reversed is: %s\n", message);
    return 0;
}

void reverse(char *message)
{
    int length = strlen(message);
    if (message[length - 1] == '\n') message[length-- - 1] = '\0';
    char temp;
    char *start = message;
    char *end = start + length - 1;
    while (end - start > 0)
    {
        temp = *start;
        *start++ = *end;
        *end-- = temp;
    }
}