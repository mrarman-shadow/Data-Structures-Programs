/*
=================================================
Program Name : Count Frequency of Each Element
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Counts the frequency of each
               distinct element in an array
               while preserving first appearance.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, i, j, count;
    long long arr[1000];
    int visited[1000] = {0};

    // Read array size
    printf("Enter number of elements: ");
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
        scanf("%lld", &arr[i]);
    }

    // Calculate frequency of each element
    printf("\nFrequency of each element:\n");

    for (i = 0; i < n; i++)
    {
        if (visited[i])
            continue;

        count = 1;

        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                visited[j] = 1;
            }
        }

        printf("%lld occurs %d times\n", arr[i], count);
    }

    return 0;
}

//Output
/*
Enter number of elements: 6
Enter array elements:
1 2 2 3 1 4

Frequency of each element:
1 occurs 2 times
2 occurs 2 times
3 occurs 1 times
4 occurs 1 times
*/