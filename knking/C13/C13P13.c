#include <stdio.h>
#include <ctype.h>
#include <string.h>

void encrypt(char *message, int shift);

int main(void)
{
    int shift;
    char message[100];

    printf("Enter message to be encrypted: ");
    if (fgets(message, sizeof(message), stdin) == NULL)
    {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    printf("Enter shift amount: ");
    if (scanf("%d", &shift) != 1)
    {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    encrypt(message, shift);
    printf("\nEncrypted message: %s", message);

    return 0;
}

void encrypt(char *message, int shift)
{
    shift %= 26;
    for (int i = 0; i < (int)strlen(message); i++)
    {
        if (!isalpha(message[i])) continue;
        if (toupper(message[i]) + shift > 'Z')
        {
            message[i] += shift - 26;
        }    
        else if (toupper(message[i]) + shift < 'A')
        {
            message[i] += shift + 26;
        }
        else 
        {
            message[i] += shift;
        }
    }
}