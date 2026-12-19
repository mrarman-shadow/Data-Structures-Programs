/*
=================================================
Program Name : Two Sum
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Finds two elements whose sum is
               equal to the given target.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, target, i, j;
    int arr[1000];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 2 || n > 1000)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter target value: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] + arr[j] == target)
            {
                printf("Indices: %d and %d\n", i, j);
                printf("Values: %d and %d\n", arr[i], arr[j]);
                return 0;
            }
        }
    }

    printf("No two elements found!\n");

    return 0;
}

//Output
/*
Enter number of elements: 5
Enter array elements:
2 7 11 15 3
Enter target value: 9
Indices: 0 and 1
Values: 2 and 7
*/