#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

char names[6000][17];

int compare(const void *str1, const void *str2);

int main(void)
{
    clock_t begin = clock();

    int i = 0;
    long long total = 0;
    while (scanf("%*[^A-Za-z]%16[A-Za-z]", names[i++]) == 1);

    qsort(names, i - 1, sizeof(names[0]), compare);

    for (int j = 0; j < i - 1; j++) {
        int name_score = 0;
        for (int c = 0; names[j][c] != '\0'; c++) {
            name_score += names[j][c] - 'A' + 1;
        }
        total += (long long)name_score * ((long long)j + 1);
    }

    clock_t end = clock();
    double time_spent = (double)(end - begin) / CLOCKS_PER_SEC;

    printf("The total namescore is: %lld\n", total);
    printf("The execution time was %lf\n", time_spent);

    return 0;
}

int compare(const void *str1, const void *str2)
{
    return strcmp((char *)str1, (char *)str2);
}