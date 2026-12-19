/*
=================================================
Program Name : Second Largest and Second Smallest
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Finds the second largest and
               second smallest distinct elements
               in an array.
=================================================
*/

#include <stdio.h>
#include <limits.h>

int main()
{
    int n, i;
    long long arr[1000];

    long long largest = LLONG_MIN;
    long long secondLargest = LLONG_MIN;

    long long smallest = LLONG_MAX;
    long long secondSmallest = LLONG_MAX;

    // Read array size
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 2 || n > 1000)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    // Read array elements
    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%lld", &arr[i]);
    }

    // Find second largest and second smallest
    for (i = 0; i < n; i++)
    {
        long long x = arr[i];

        // Find largest and second largest
        if (x > largest)
        {
            secondLargest = largest;
            largest = x;
        }
        else if (x < largest && x > secondLargest)
        {
            secondLargest = x;
        }

        // Find smallest and second smallest
        if (x < smallest)
        {
            secondSmallest = smallest;
            smallest = x;
        }
        else if (x > smallest && x < secondSmallest)
        {
            secondSmallest = x;
        }
    }

    // Display results
    if (secondLargest == LLONG_MIN ||
        secondSmallest == LLONG_MAX)
    {
        printf("Not enough distinct elements!\n");
    }
    else
    {
        printf("Second Largest: %lld\n", secondLargest);
        printf("Second Smallest: %lld\n", secondSmallest);
    }

    return 0;
}

//Output
/*
Enter array size: 6
Enter array elements:
12 35 1 10 34 1
Second Largest: 34
Second Smallest: 10

Enter array size: 6
Enter array elements:
10 5 20 8 20 5
Second Largest: 10
Second Smallest: 8
*/