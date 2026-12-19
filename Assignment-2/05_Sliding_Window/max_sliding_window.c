/*
=================================================
Program Name : Maximum Sliding Window
Subject      : Data Structures
Language     : C
Topic        : Sliding Window / Deque
Description  : Finds the maximum element in every
               sliding window of size k.
=================================================
*/

#include <stdio.h>
#include <stdlib.h>

// Find maximum element in every sliding window
void maxSlidingWindow(int arr[], int n, int k)
{
    int deque[n];
    int front = 0, rear = -1;

    printf("Maximum elements: ");

    for (int i = 0; i < n; i++)
    {
        // Remove indexes outside the current window
        while (front <= rear && deque[front] <= i - k)
            front++;

        // Remove smaller elements from the back
        while (front <= rear &&
               arr[deque[rear]] <= arr[i])
            rear--;

        deque[++rear] = i;

        // Print maximum after first window is formed
        if (i >= k - 1)
            printf("%d ", arr[deque[front]]);
    }

    printf("\n");
}

int main()
{
    int n, k;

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

    printf("Enter window size k: ");
    scanf("%d", &k);

    if (k <= 0 || k > n)
    {
        printf("Invalid window size!\n");
        return 1;
    }

    maxSlidingWindow(arr, n, k);

    return 0;
}

//Output
/*
Enter array size: 8
Enter array elements:
1 3 -1 -3 5 3 6 7
Enter window size k: 3
Maximum elements: 3 3 5 5 6 7 
*/