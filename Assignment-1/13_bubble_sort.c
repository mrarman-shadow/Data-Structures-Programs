/*
=================================================
Program Name : Bubble Sort
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays and Sorting
Description  : Sorts array elements in ascending
               order using Bubble Sort.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, i, j, temp;
    int arr[1000];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Bubble Sort
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Sorted array: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}

//Output
/*
Enter number of elements: 6
Enter array elements:
64 34 25 12 22 11
Sorted array: 11 12 22 25 34 64 
*/