#include <stdio.h>
#include <limits.h>

#define N 50

void selection_sort(int arr[], int n);

int main(void)
{
    int integers[N], ch, index = 0;

    printf("Enter a series of integers: ");

    while ((ch = getchar()) != '\n' && ch != EOF && index < N)
    {
        int inpval = scanf("%d", &integers[index++]);
        if (inpval < 1)
        {
            fprintf(stderr, "INVALID INPUT\n");
            return 1;
        }
    }
    
    selection_sort(integers, index);
    
    printf("Array sorted from smallest to largest: ");

    for (int i = 0; i < index; i++)
    {
        printf("%d ", integers[i]);
    }
    
    printf("\n");
    
    return 0;
}

void selection_sort(int arr[], int n)
{
    int largest = INT_MIN;
    int largest_index = -1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
            largest_index = i;
        }
    }

    int temp = arr[n-1];
    arr[n - 1] = largest;
    arr[largest_index] = temp;

    if (n - 1 > 0) selection_sort(arr, n - 1);
}

/*
#include <stdio.h>
#include <limits.h>

#define N 50

void selection_sort(int arr[], int n);

int main(void)
{
    int integers[N];
    int index = -1;
    int ch = 0;

    printf("Enter a series of integers: ");

    while (ch != '\n' && index < N - 1)
    {
        scanf("%d", &integers[++index]);
        ch = getchar();
    }

    selection_sort(integers, index + 1);
    
    printf("Array sorted from smallest to largest: ");

    for (int i = 0; i <= index; i++)
    {
        printf("%d ", integers[i]);
    }
    
    printf("\n");
    
    return 0;
}

void selection_sort(int arr[], int n)
{
    int largest = INT_MIN;
    int largest_index = -1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
            largest_index = i;
        }
    }

    int temp = arr[n-1];
    arr[n - 1] = largest;
    arr[largest_index] = temp;

    if (n - 1 > 0) selection_sort(arr, n - 1);
}

*/