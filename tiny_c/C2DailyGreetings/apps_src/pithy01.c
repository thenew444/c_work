#include <stdio.h>
#include <stdlib.h>

#define BSIZE 256

int main(void)
{
    const char filename[] = "files/pithy.txt"; //assumed to be in same directory as the program
    FILE *fp;
    char buffer[BSIZE];
    char *r;

    fp = fopen(filename, "r");
    if (fp==NULL)
    {
        fprintf(stderr, "Unable to open file %s\n", filename);
        exit(1);
    }

    while (!feof(fp))
    {
        r = fgets(buffer, BSIZE, fp);
        if (r==NULL)
            break;
        printf("%s", buffer);
    }

    fclose(fp);

    return 0;
}