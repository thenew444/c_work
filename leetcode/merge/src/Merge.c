#include <stdio.h>
#include <stdlib.h>

#define MAXNUM 10001
#define COL_SIZE 2
#define terminate(x) do {fprintf(stderr, x); exit(1);} while (0)

// a lot better this time but there is still others that are much faster and more memory efficient 
int compar(const void *num1, const void *num2) 
{
    const int *n1 = *(const int**)num1;
    const int *n2 = *(const int**)num2;
    printf("n1 = [%d,%d]; n2 = [%d,%d]\n", n1[0], n1[1], n2[0], n2[1]);
    if (n1[1] == n2[1]) 
        return (n1[0] > n2[0]) - (n1[0] < n2[0]);
    return (n1[1] > n2[1]) - (n1[1] < n2[1]) ;
    
}

void join_intervals(int *val1, int *val2) 
{
    printf("s\n");
    val1[0] = (val1[0] < val2[0]) ? val1[0] : val2[0];
    val1[1] = (val1[1] > val2[1]) ? val1[1] : val2[1];
    val2[0] = -1;
    val2[1] = -1;
    printf("E\n");
    
}

int **merge(int **intervals, int intervalsSize, int *intervalsColSize, int *returnSize, 
            int **returnColumnSizes)
{
    *returnSize = intervalsSize;
    printf("returnSize = %d\n", *returnSize);

    for (int i = 0; i < intervalsSize; i++) {
        if (intervalsColSize[i] != COL_SIZE) terminate("improper column size\n");
    }

    //allocate merged multidimsional array on the heap
    int **merged = NULL;
    merged = malloc(sizeof(int *) * *returnSize);
    if (merged == NULL) 
        terminate("malloc failed in merge\n");

    printf("returnSize = %d\n", *returnSize);

    for (int i = 0; i < *returnSize; i++) {
        merged[i] = calloc(COL_SIZE, sizeof(int));
        if (merged[i] == NULL) 
            terminate("calloc failed in merge\n");
    }

    printf("returnSize = %d\n", *returnSize);

    //sort intervals array

    for (int i = 0; i < intervalsSize; i++) {
        if (intervals[i][0] > intervals[i][1]) {
            int temp = intervals[i][0];
            intervals[i][0] = intervals[i][1];
            intervals[i][1] = temp;
            
        }
    }

    printf("returnSize1 = %d\n", *returnSize);

    qsort(intervals, intervalsSize, sizeof(intervals[0]), compar);

    //itirate through intervals array and push overlapping intervals to merged (minusing from intervalsSize each time)

    printf("returnSiz2e = %d\n", *returnSize);

    for (int i = intervalsSize - 1; i > 0; i--) {
        printf("p..intervals[i][0] = %d; intervals[i][1] = %d\n", intervals[i][0], intervals[i][1]);
        printf("p..intervals[i-1][0] = %d; intervals[i-1][1] = %d\n", intervals[i-1][0], intervals[i-1][1]);
        if (intervals[i][0] <= intervals[i - 1][1]) {
            printf("s..intervals[i][0] = %d; intervals[i][1] = %d\n", intervals[i][0], intervals[i][1]);
            printf("s..intervals[i-1][0] = %d; intervals[i-1][1] = %d\n", intervals[i-1][0], intervals[i-1][1]);
            join_intervals(intervals[i - 1], intervals[i]);
            printf("e..intervals[i][0] = %d; intervals[i][1] = %d\n", intervals[i][0], intervals[i][1]);
            printf("e..intervals[i-1][0] = %d; intervals[i-1][1] = %d\n", intervals[i-1][0], intervals[i-1][1]);
            (*returnSize)--;
        }
    }

    int index = 0;

    for (int i = 0; i < intervalsSize; i++) {
        if (intervals[i][0] != -1) {
            merged[index][0] = intervals[i][0];
            merged[index][1] = intervals[i][1];
            index++;
            printf("index = %d\n", index);
        }
    }

    printf("*returnSize = %d\n", *returnSize);

    if (index != *returnSize) terminate("error with copying merged intervals to merged array\n");

    //free unused space from merged

    printf("hi\n");
    for (int i = *returnSize; i < intervalsSize; i++) {
        free(merged[i]);
    }
    printf("hi\n");
    //return merged and allocate and set returnColumnSizes

    *returnColumnSizes = malloc((*returnSize) * sizeof(int));
    if (*returnColumnSizes == NULL)
        terminate("error with malloc for returnColumnSizes\n");

    for (int i = 0; i < *returnSize; i++) {
        (*returnColumnSizes)[i] = COL_SIZE;
    }
    printf("hi\n");
    return merged;

}

int main(void) {
    int **intervals = malloc(sizeof(int *) * 5);

    for (int i = 0; i < 5; i++) {
        intervals[i] = malloc(sizeof(int) * 2);
    }
    intervals[0][0] = 2;
    intervals[0][1] = 3;
    intervals[1][0] = 4;
    intervals[1][1] = 5;
    intervals[2][0] = 6;
    intervals[2][1] = 7;
    intervals[3][0] = 8;
    intervals[3][1] = 9;
    intervals[4][0] = 1;
    intervals[4][1] = 10;

    int intervalsSize = 5;
    int intervalsColSize[5] = {2,2,2,2,2};
    int returnSize = 0;
    int *returnColumnSizes = NULL;

    int **merged = merge(intervals, intervalsSize, intervalsColSize, &returnSize, &returnColumnSizes);

    printf("Return size is %d.\n", returnSize);
    printf("returnColumnSizes array: [");
    for (int i = 0; i < returnSize; i++) {
        printf("%d", returnColumnSizes[i]);
        if (i < returnSize - 1) {
            printf(", ");
        }
    }
    printf("]\n");

    printf("merged array: [");
    for (int i = 0; i < returnSize; i++) {
        printf("[%d, %d]", merged[i][0], merged[i][1]);
        if (i < returnSize - 1) {
            printf(", ");
        }
    }
    printf("]\n");


    return 0;
}


/*
int** merge(int** intervals, int intervalsSize, int* intervalsColSize, int* returnSize, 
            int** returnColumnSizes)
{
    *returnSize = 0;

    int *map = calloc(MAXNUM, sizeof(int));
    if (map == NULL) {
        fprintf(stderr, "calloc failed in merge\n");
        exit(1);
    }

    for (int i = 0; i < intervalsSize; i++) {
        if (intervalsColSize[i] != 2) {
            fprintf(stderr, "interval size must be 2\n");
            exit(1);
        }

        int a = (intervals[i][0] - intervals[i][1] <= 0) ? intervals[i][0] : intervals[i][1];
        int b = (intervals[i][0] - intervals[i][1] > 0) ? intervals[i][0] : intervals[i][1];

        

        if (map[a] == 0) {
            (*returnSize)++;
            printf("return size = %d\n", *returnSize);
        }

        if (map[a] != 1) map[a++] = 2;

        for (int j = a; j <= b; j++) {
            if (map[j] == 2) (*returnSize)--;
            printf("j = %d...return size = %d\n", j, *returnSize);
            map[j] = 1;
        }

    }

    int **merged = malloc(sizeof(int *) * *returnSize);

    for (int i = 0; i < *returnSize; i++) {
        merged[i] = malloc(sizeof(int) * 2);
    }

    *returnColumnSizes = malloc(sizeof(int) * *returnSize);

    for (int i = 0; i < *returnSize; i++) {
        (*returnColumnSizes)[i] = 2;
        
    }


    int start, end, count = 0;
    start = end = -1;

    for (int i = 0; i < MAXNUM; i++) {

        if (start == -1 && map[i] == 2) {
            start = i;
        } else if (start != -1 && (map[i] == 0 || map[i] == 2)) {
            end = i - 1;
            printf("%d %d\n", start, end);
            printf("%d\n", *returnSize);
            merged[count][0] = start;
            merged[count][1] = end;
            start = -1;
            end = -1;
            count++;
            i--;
            printf("count = %d\n", count);
        } else if (start != -1 && i == MAXNUM - 1) {
            end = i;
            merged[count][0] = start;
            merged[count][1] = end;
            break;
        }
        
    }

    return merged;
}

int main(void) {
    int **intervals = malloc(sizeof(int *) * 4);

    for (int i = 0; i < 4; i++) {
        intervals[i] = malloc(sizeof(int) * 2);
    }
    intervals[0][0] = 4;
    intervals[0][1] = 7;
    intervals[1][0] = 1;
    intervals[1][1] = 4;
    //intervals[2][0] = 8;
    //intervals[2][1] = 10;
    //intervals[3][0] = 15;
    //intervals[3][1] = 18;

    int intervalsSize = 2;
    int intervalsColSize[2] = {2,2};
    int returnSize = 0;
    int *returnColumnSizes = NULL;

    int **merged = merge(intervals, intervalsSize, intervalsColSize, &returnSize, &returnColumnSizes);

    printf("Return size is %d.\n", returnSize);
    printf("returnColumnSizes array: [");
    for (int i = 0; i < returnSize; i++) {
        printf("%d", returnColumnSizes[i]);
        if (i < returnSize - 1) {
            printf(", ");
        }
    }
    printf("]\n");

    printf("merged array: [");
    for (int i = 0; i < returnSize; i++) {
        printf("[%d, %d]", merged[i][0], merged[i][1]);
        if (i < returnSize - 1) {
            printf(", ");
        }
    }
    printf("]\n");


    return 0;
}
*/
