/*
=================================================
Program Name : Maximum Subarray Sum
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Finds the maximum sum of a
               contiguous subarray using
               Kadane's Algorithm.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, i;
    long long arr[1000];
    long long currentSum, maxSum;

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
        scanf("%lld", &arr[i]);
    }

    currentSum = arr[0];
    maxSum = arr[0];

    for (i = 1; i < n; i++)
    {
        if (currentSum + arr[i] > arr[i])
        {
            currentSum = currentSum + arr[i];
        }
        else
        {
            currentSum = arr[i];
        }

        if (currentSum > maxSum)
        {
            maxSum = currentSum;
        }
    }

    printf("Maximum subarray sum: %lld\n", maxSum);

    return 0;
}

//Output
/*
Enter number of elements: 9
Enter array elements:
-2 1 -3 4 -1 2 1 -5 4
Maximum subarray sum: 6
*/