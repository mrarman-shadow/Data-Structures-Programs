/*
=================================================
Program Name : Remove Duplicate Elements
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Removes duplicate elements from
               an array while preserving the
               order of first occurrences.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, i, j, k = 0;
    int arr[1000], result[1000];

    // Read array size
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    // Read array elements
    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Remove duplicate elements
    for (i = 0; i < n; i++)
    {
        int duplicate = 0;

        for (j = 0; j < k; j++)
        {
            if (result[j] == arr[i])
            {
                duplicate = 1;
                break;
            }
        }

        if (!duplicate)
        {
            result[k++] = arr[i];
        }
    }

    // Display result
    printf("Array after removing duplicates: ");

    for (i = 0; i < k; i++)
    {
        printf("%d", result[i]);

        if (i < k - 1)
            printf(" ");
    }

    printf("\n");

    return 0;
}

//Output
/*
Enter array size: 7
Enter array elements:
1 2 2 3 4 4 5
Array after removing duplicates: 1 2 3 4 5
*/