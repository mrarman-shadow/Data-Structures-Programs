/*
=================================================
Program Name : Reverse an Array
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Reverses the elements of an array
               using the two-pointer approach.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, i, temp;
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

    int start = 0;
    int end = n - 1;

    while (start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }

    printf("Reversed array: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}

//Output    
/*
Enter number of elements: 5
Enter array elements:
10 20 30 40 50
Reversed array: 50 40 30 20 10 
*/