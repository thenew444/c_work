#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_REMIND 50
#define MSG_LEN 60

int read_line(char *str, int n);
int month_to_num(char *str);

char month_names[13][4] = {"", "JAN", "FEB", "MAR", "APR", "MAY", "JUN",
    "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"};

int main(void)
{
    char reminders[MAX_REMIND][MSG_LEN+3];
    char month_str[10], msg_str[MSG_LEN+1];
    int day, time, i, j, num_remind = 0;

    for (;;) 
    {
        if (num_remind == MAX_REMIND) 
        {
            printf("-- No space left --\n");
            break;
        }

        printf("Enter  month/day/time (ie: Mar 31 0530) and reminder: ");
        scanf("%9s", month_str);

        if (tolower(month_str[0]) == 'q')
            break;

        int month_num = month_to_num(month_str);
        if (month_num == 0)
        {
            printf("ERROR: Invalid month name.\n");
            while (getchar() != '\n');
            continue;
        }

        scanf("%2d", &day);
        if (day < 1 || day > 31)
        {
            printf("ERROR: Day must be from 1-31.\n");
            while (getchar() != '\n');
            continue;
        }

        scanf("%4d", &time);

        int hours = time / 100;
        int minutes = time % 100;

        if (hours > 23 || hours < 0 || minutes > 59 || minutes < 0)
        {
            printf("ERROR: Invalid time entered. Must be (0000-2359).\n");
            while (getchar() != '\n');
            continue;
        }

        read_line(msg_str, MSG_LEN);

        char sort_key[12];
        sprintf(sort_key, "%02d %02d %04d", month_num, day, time);

        for (i = 0; i < num_remind; i++)
        {
            if (strncmp(sort_key, reminders[i], 11) < 0)
                break;
        }
        for (j = num_remind; j > i; j--)
        {
            strcpy(reminders[j], reminders[j-1]);
        }

        sprintf(reminders[i], "%02d %02d %04d - %s", month_num, day, time, msg_str);

        num_remind++;
    }

    printf("\nDay Reminder\n");
    for (i = 0; i < num_remind; i++)
    {
        int m, d, t;
        char msg[MSG_LEN + 1];
        sscanf(reminders[i], "%2d %2d %4d - %[^\n]", &m, &d, &t, msg);
        
        printf("%s %02d %04d - %s\n", month_names[m], d, t, msg);
    }
    return 0;
}

int read_line(char str[], int n)
{
    int ch, i = 0;

    while ((ch = getchar()) == ' ' || ch == '\t');

    if (ch != '\n')
    {
        str[i++] = ch;
        while ((ch = getchar()) != '\n')
            if (i < n)
                str[i++] = ch;
    }
    str[i] = '\0';
    return i;
}

int month_to_num(char *str)
{
    char temp[4] = {0};

    for (int i = 0; i < 3 && str[i] != '\0'; i++)
    {
        temp[i] = toupper(str[i]);
    }

    temp[3] = '\0';

    for (int i = 1; i <= 12; i++)
    {
        if (strcmp(month_names[i], temp) == 0)
            return i;
    }

    return 0;
}