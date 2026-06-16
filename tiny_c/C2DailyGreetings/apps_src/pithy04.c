#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define BSIZE 256

int main(void)
{
    const char filename[] = "files/pithy.txt"; //assumed to be in same directory as the program
    FILE *fp;
    char buffer[BSIZE];
    char *r, *entry;
    char **list_base;
    int items = 0, x;

    fp = fopen(filename, "r");
    if (fp==NULL)
    {
        fprintf(stderr, "Unable to open file %s\n", filename);
        exit(1);
    }

    list_base = (char **)malloc(sizeof(char *) * 100);
    if (list_base == NULL)
    {
        fprintf(stderr, "Unable to allocate memory\n");
        exit(1);
    }

    while (!feof(fp))
    {
        entry = (char *)malloc(sizeof(char) * strlen(buffer) + 1);
        if (entry == NULL)
        {
            fprintf(stderr, "Unable to allocate memory\n");
            exit(1);
        }
        strcpy(entry, buffer);
        *(list_base + items) = entry;
        items++;

        if (items % 100 == 0)
        {
            list_base = (char **)realloc(list_base, sizeof(char *) * (items+100));
            if (list_base == NULL)
            {
                fprintf(stderr, "Unable to reallocate memory\n");
                exit(1);
            }
        }

        r = fgets(buffer, BSIZE, fp);
        if (r==NULL)
            break;
        printf("%s", buffer);
    }

    fclose(fp);

    for (x = 0; x < items; x++)
    {
        printf("%s", *(list_base + x));
    }

    return 0;
}