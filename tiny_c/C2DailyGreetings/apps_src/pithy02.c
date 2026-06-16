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
    int items = 0;

    fp = fopen(filename, "r");
    if (fp==NULL)
    {
        fprintf(stderr, "Unable to open file %s\n", filename);
        exit(1);
    }

    while (!feof(fp))
    {
        entry = (char *)malloc(sizeof(char) * strlen(buffer) + 1);
        if (entry==NULL)
        {
            fprintf(stderr, "Unable to allocate memory\n");
            exit(1);
        }
        strcpy(entry, buffer);
        printf("%d: %s", items, entry);
        items++;

        r = fgets(buffer, BSIZE, fp);
        if (r==NULL)
            break;
        printf("%s", buffer);
    }

    fclose(fp);

    return 0;
}