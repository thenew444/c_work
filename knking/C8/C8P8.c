#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

int main(void)
{
    int arr[5][5], inpval, total[5] = {0}, avg[5] = {0}, quizavg[5] = {0};

    printf("Enter the 5 quiz grades for each student.\n");

    for (int i = 0; i < 5; i++)
    {
        printf("student %d: ", i + 1);
        inpval = scanf("%3d%3d%3d%3d%3d", &arr[i][0], &arr[i][1], 
            &arr[i][2], &arr[i][3], &arr[i][4]);
        if (inpval < 5)
        {
            fprintf(stderr, "INVALID INPUT\n");
            while (getchar() != '\n');
            continue;
        }
        while (getchar() != '\n');
    }

    for (int index = 0; index < 5; index++)
    {
        for (int i = 0; i < 5; i++)
        {
            total[index] += abs(arr[index][i]);
            quizavg[index] += abs(arr[i][index]);
        }
        quizavg[index] = quizavg[index] / 5;
        avg[index] = total[index] / 5;
    }

    printf("Total score and average for each student:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Student %d: Total: %d Average: %d\n", i + 1, total[i], avg[i]);
    }

    int highest = INT_MIN, lowest = INT_MAX, highest_i, lowest_i;

    printf("\nAverage score per quiz:\n");
    for (int i = 0; i < 5; i++)
    {
        if (quizavg[i] > highest)
        {
            highest = quizavg[i];
            highest_i = i;
        }
        if (quizavg[i] < lowest)
        {
            lowest = quizavg[i];
            lowest_i = i;
        }
        printf("Quiz %d: %d\n", i + 1, quizavg[i]);
    }

    printf("\nHighest average score is %d (quiz %d).\n", highest, highest_i + 1);
    printf("Lowest average score is %d (quiz %d).\n", lowest, lowest_i + 1);

    return 0;
}