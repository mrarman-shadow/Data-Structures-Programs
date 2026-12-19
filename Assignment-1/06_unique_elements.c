/*
=================================================
Program Name : Print Unique Elements in an Array
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Prints elements that occur exactly
               once in the given array.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, i;
    int arr[1000];
    int frequency[2001] = {0};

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

        if (arr[i] < -1000 || arr[i] > 1000)
        {
            printf("Invalid element! Values must be between -1000 and 1000.\n");
            return 1;
        }

        frequency[arr[i] + 1000]++;
    }

    printf("Unique elements: ");

    int found = 0;

    for (i = 0; i < n; i++)
    {
        if (frequency[arr[i] + 1000] == 1)
        {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (!found)
    {
        printf("No unique elements");
    }

    printf("\n");

    return 0;
}

//Output
/*
Enter number of elements: 7
Enter array elements:
4 5 4 6 7 5 8
Unique elements: 6 7 8 
*/