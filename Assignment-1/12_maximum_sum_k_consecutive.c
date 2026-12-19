/*
=================================================
Program Name : Maximum Sum of K Consecutive Elements
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Finds the maximum sum of K
               consecutive elements using
               the Sliding Window Technique.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, k, i;
    long long arr[1000];
    long long currentSum = 0;
    long long maxSum;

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

    printf("Enter value of K: ");
    scanf("%d", &k);

    if (k < 1 || k > n)
    {
        printf("Invalid value of K!\n");
        return 1;
    }

    // Calculate the sum of the first K elements
    for (i = 0; i < k; i++)
    {
        currentSum += arr[i];
    }

    maxSum = currentSum;

    // Slide the window across the array
    for (i = k; i < n; i++)
    {
        currentSum = currentSum + arr[i] - arr[i - k];

        if (currentSum > maxSum)
        {
            maxSum = currentSum;
        }
    }

    printf("Maximum sum of %d consecutive elements: %lld\n", k, maxSum);

    return 0;
}

//Output
/*
Enter number of elements: 7
Enter array elements:
2 1 5 1 3 2 8
Enter value of K: 3
Maximum sum of 3 consecutive elements: 13
*/