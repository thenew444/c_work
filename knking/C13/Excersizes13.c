/*
1. Which function calls write a single new-line character
a) printf("%c", '\n'); works
b) printf("%c", "\n"); doesnt work because printf expecrs a character and "\n" is 
a string with two charactes '\n' and '\0'
c) printf("%s", '\n'); doesnt work cause printf expects a string not a character constant
d) printf("%s", "\n"); works
e) printf('\n'); doesn't work because printf expects a string as first argument
f) printf("\n"); works
g) putchar('\n'); works
h) putchar("\n"); doesnt work because putchar expects a character as an argument
i) puts('\n'); doesnt work because puts expects a string not a char
j) puts("\n"); works
k) puts(""); works but doesnt put a newline char (unless puts does that automatically)

2.
char *p = "abc";

a) putchar(p); illegal because putchar expects an int
b) putchar(*p); legal, *p = 'a' putchar expects int and *p is char and the gets implicity converted to an int
c) puts(p); this works because puts expects a char pointer
d) puts(*p); illegal because puts expects char pointer

3.
int i, j;
char s[64];

scanf("%d%s%d", &i, s, &j);

user enters:
12abc34
    i = 12
    s[] = "abc"
    j = 34
56def78
    i = 56
    s[] = "def"
    j = 78

4)
int read_line(char str[], int n)
{
    int ch, i =0;

    while ((ch = getchar()) != '\n' && ch != EOF)
        if (i < n)
            str[i++] = ch;
    str[i] = '\0';
    return i;
}
Modify read_line
a)have it skip white space before beginning to store input characters
#include <ctype.h>

int read_line(char str[], int n)
{
    int ch, i = 0;

    while (isspace(ch = getchar()));
    ungetc(ch, stdin);

    while ((ch = getchar()) != '\n' && ch != EOF)
        if (i < n)
            str[i++] = ch;
        str[i] = '\0';
        return i;
}

b) Have it stop reading at the first white-space character
int read_line(char str[], int n)
{
    int ch, i =0;

    while ((ch = getchar()) != '\n' && ch != EOF && !isspace(ch))
        if (i < n)
            str[i++] = ch;
        str[i] = '\0';
        return i;
}

c) have it stop reading at first new-line character, then store the new-line char in the string
int read_line(char str[], int n)
{
    int ch, i =0;

    while ((ch = getchar()) != '\n' && ch != EOF)
        if (i < n)
            str[i++] = ch;
    
    if (i < n) str[i++] = '\n';
    str[i] = '\0';

    return i;
    
}

d) have it leave behind characters it doesn't have room to store
int read_line(char str[], int n)
{
    int ch, i =0;

    while ((ch = getchar()) != '\n' && ch != EOF)
        if (i < n)
        {
            str[i++] = ch;       
        }
        else
        {
            ungetc(ch, stdin);
            break;     
        }

    str[i] = '\0';
    return i;
}

5.
a) Write a function that capitalizes all letters in its argument.
void capitalize(char str[])
{
    int i = 0;

    while (str[i] != '\0')
    {
        str[i] = toupper(str[i]);
        i++;
    }
}

b)rewrite using pointer arithmatic
void capitalize(char *arr)
{
    while (*arr != '\0')
    {
        *arr = toupper(*arr);
        arr++;
    }
}

6. Write a function named censor that modifies a string by replacing every occurance of foo by xxx.
void censor(char *arr)
{
    while (*arr != '\0')
    {
        if (*arr == 'f' && *(arr + 1) == 'o' && *(arr + 2) == 'o')
        {
            *arr = *(arr + 1) = *(arr + 2) = 'x';
        }
        arr++;
    }
}

7. Suppose that str is an array of characters. Which one of the following statements is not equivalent to the other three?
a) *str = 0;
b) str[0] = '\0';
c) strcpy(str, ""); this copys "" to str and "" assumes a null terminated char at the end
d) strcat(str, ""); its this one because strcat searchs str for a null char to start appending "" and if there isnt one it will search past the string into random memory until it finds a 0

8. What will be the value of the string str after the following statements have been executed
strcpy(str, "tire-bouchon");
strcpy(&str[4], "d-or-wi");
strcat(str, "red?");

"tired-or-wired?"

9. What will be the calue of the string s1 after the following statements have been executed?
strcpy(s1, "computer");
strcpy(s2, "science");
if (strcmp(s1, s2) < 0)
    strcat(s1, s2);
else
    strcat(s2, s1);
s1[strlen(s1) - 6] = '\0;'

"computers"

10. The following function supposedly creates an identical copy of a string. What's wrong with the function?
char *duplicate(const char *p)
{
    char *q;

    strcpy(q, p);
    return q;
}

The problem is char *q is in the functinos local scope and we are returning a pointer to the value at q which
is destroyed when the function is done executing.

actual main problem is char *q is an uninitialized pointer so copying a string to it is putting values at random memory locations
which is undefined behaviour. Solution is to dynamically allocate memory on the heap:

char *duplicate(const char *p)
{
    char *q = malloc(strlen(p) + 1);
    if (q == NULL) return NULL;

    strcpy(q, p);
    return q;
}

11. rewrite with pointer arithmatic

int strcmp(char *s, char *t)
{
    int i;

    for (i = 0; s[i] == t[i]; i++)
        if (s[i] == '\0')
            return 0;
    return s[i] - t[i];
}

Rewrite:

int strcmp(char *s, char *t)
{
    for (; *s == *t; s++, t++)
        if (*s == '\0')
            return 0;
    return *s - *t;
}

12. Write the following function:

void get_extension(const char *file_name, char *extension)
{
    *extension = '\0';
    while (*file_name != '\0')
    {
        if (*file_name == '.')
        {
            strcpy(extension, file_name + 1);
            break;
        }
        file_name++;
    }
}

13.
void build_index_url(const char *domain, char *index_url)
{
    strcpy(index_url, "http://www.");
    strcat(index_url, domain);
    strcat(index_url, "/index.html");
}

14. What does the following program print?

#include <stdio.h>

int main(void)
{
    char s[] = "Hsjodi", *p;

    for (p = s; *p; p++)
        --*p;
    puts(s);
    return 0;
}

Grinch

15.
int f(char *s, char *t)
{
    char *p1, *p2;

    for (p1 = s; *p1; p1++)
    {
        for (p2 = t; *p2; p2++)
            if (*p1 == *p2) break;
        if (*p2 == '\0') break;
    }
    return p1 - s;
}
a) What is the value of f("abcd", "babc")?
    3

b) What is the value of f("abcd", "bcd")?
    0

c) In general, what value does f return when passed two strings s and t
    The index of the first char in s that isnt in t.

16. 
int count_spaces(const char s[])
{
    int count = 0, i;

    for (i = 0; s[i] != '\0'; i++)
        if (s[i] == ' ')
            count++;
    return count;
}

modified:
int count_spaces(const char s[])
{
    int count = 0;

    while (*s) if (*s++ == ' ') count++;

    return count;
}

17.write the following function:

bool test_extension(const char *file_name, const char *extension)
{
    while (*file_name)
    {
        if (*file_name == '.')
        {
            while (*++file_name == *extension++)
            {
                if (*file_name == '\0') return true;
            }
            return false;
        }
        file_name++;
    }
    return false;
}

18.Write the following function

void remove_filename(char *url)
{
    url += 6;
    while (*++url != '/');
    *url = '\0';
}
*/