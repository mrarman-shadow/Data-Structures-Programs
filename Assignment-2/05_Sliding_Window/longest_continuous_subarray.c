/*
=================================================
Program Name : Longest Continuous Subarray
Subject      : Data Structures
Language     : C
Topic        : Sliding Window / Deque
Description  : Finds the longest subarray where
               the absolute difference between
               any two elements does not exceed
               the given limit.
=================================================
*/

#include <stdio.h>
#include <stdlib.h>

// Find longest continuous subarray
int longestSubarray(int arr[], int n, int limit)
{
    int maxDeque[n];
    int minDeque[n];

    int maxFront = 0, maxRear = -1;
    int minFront = 0, minRear = -1;

    int left = 0;
    int maxLength = 0;

    for (int right = 0; right < n; right++)
    {
        // Maintain decreasing deque for maximum
        while (maxFront <= maxRear &&
               arr[maxDeque[maxRear]] < arr[right])
        {
            maxRear--;
        }

        maxDeque[++maxRear] = right;

        // Maintain increasing deque for minimum
        while (minFront <= minRear &&
               arr[minDeque[minRear]] > arr[right])
        {
            minRear--;
        }

        minDeque[++minRear] = right;

        // Shrink window if difference exceeds limit
        while ((long long)arr[maxDeque[maxFront]] -
               arr[minDeque[minFront]] > limit)
        {
            if (maxDeque[maxFront] == left)
                maxFront++;

            if (minDeque[minFront] == left)
                minFront++;

            left++;
        }

        int length = right - left + 1;

        if (length > maxLength)
            maxLength = length;
    }

    return maxLength;
}

int main()
{
    int n, limit;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    int arr[n];

    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter limit: ");
    scanf("%d", &limit);

    if (limit < 0)
    {
        printf("Limit cannot be negative!\n");
        return 1;
    }

    int result = longestSubarray(arr, n, limit);

    printf("Longest subarray length: %d\n", result);

    return 0;
}

//Output
/*
Enter array size: 6
Enter array elements:
10 1 2 4 7 2
Enter limit: 5
Longest subarray length: 4
*/