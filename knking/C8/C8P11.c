#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int i = 0;
    char c, phone[15];
    printf("Enter phone number: ");
    while ((c = getchar()) && c != '\n' && i < 14)
    {
        switch (c = toupper(c))
        {
            case 'A': case 'B': case 'C': phone[i++] = '2'; break;
            case 'D': case 'E': case 'F': phone[i++] = '3'; break;
            case 'G': case 'H': case 'I': phone[i++] = '4'; break;
            case 'J': case 'K': case 'L': phone[i++] = '5'; break;
            case 'M': case 'N': case 'O': phone[i++] = '6'; break;
            case 'P': case 'Q': case 'R': case 'S': phone[i++] = '7'; break;
            case 'T': case 'U': case 'V': phone[i++] = '8'; break;
            case 'W': case 'X': case 'Y': phone[i++] = '9'; break;
            case '.': case '-': case ' ': phone[i++] = c; break;
            default: 
                if (isdigit(c)) phone[i++] = c;
                break;
        }
    }
    phone[i] = '\0';
    printf("In numeric form: %s\n", phone);

    return 0;
}