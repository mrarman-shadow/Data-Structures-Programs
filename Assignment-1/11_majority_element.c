/*
=================================================
Program Name : Majority Element
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Finds the majority element using
               Boyer-Moore Voting Algorithm.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, i;
    int arr[1000];
    int candidate, count = 0;
    int frequency = 0;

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

    // Find the candidate
    for (i = 0; i < n; i++)
    {
        if (count == 0)
        {
            candidate = arr[i];
            count = 1;
        }
        else if (arr[i] == candidate)
        {
            count++;
        }
        else
        {
            count--;
        }
    }

    // Verify the candidate
    for (i = 0; i < n; i++)
    {
        if (arr[i] == candidate)
        {
            frequency++;
        }
    }

    if (frequency > n / 2)
    {
        printf("Majority element: %d\n", candidate);
    }
    else
    {
        printf("No majority element found.\n");
    }

    return 0;
}

//Output
/*
Enter number of elements: 7
Enter array elements:
2 2 1 1 2 2 2
Majority element: 2
*/