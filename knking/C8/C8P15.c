#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int ch, shift, inpval, length = 0;
    char message[100];

    printf("Enter message to be encrypted: ");
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        message[length++] = ch;
    }

    printf("Enter shift amount: ");
    inpval = scanf("%d", &shift);
    if (inpval < 1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return 1;
    }
    shift = shift % 26;

    printf("Encrypted message: ");
    for (int i = 0; i < length; i++)
    {
        if (!isalpha(message[i]))
        {
            printf("%c", message[i]);
            continue;
        }

        if (toupper(message[i]) + shift > 'Z')
        {
            printf("%c", message[i] + shift - 26);
        }    
        else if (toupper(message[i]) + shift < 'A')
        {
            printf("%c", message[i] + shift + 26);
        }
        else 
        {
            printf("%c", message[i] + shift);
        }
    }
    printf("\n");

    return 0;
}