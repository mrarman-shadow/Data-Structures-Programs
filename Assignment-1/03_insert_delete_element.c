/*
=================================================
Program Name : Insert and Delete Array Elements
Subject      : Data Structures and Applications
Language     : C
Topic        : Arrays
Description  : Inserts an element at a given
               position and deletes an element
               from a specified position.
=================================================
*/

#include <stdio.h>

int main()
{
    int n, i, pos;
    long long arr[100], val;

    // Read array size
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 99)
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

    // Insert an element
    printf("Enter insertion position and value: ");
    scanf("%d %lld", &pos, &val);

    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid insert position!\n");
        return 1;
    }

    // Shift elements to the right
    for (i = n; i >= pos; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[pos - 1] = val;
    n++;

    // Display array after insertion
    printf("After insertion: ");

    for (i = 0; i < n; i++)
    {
        printf("%lld", arr[i]);

        if (i < n - 1)
            printf(" ");
    }

    printf("\n");

    // Delete an element
    printf("Enter deletion position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n)
    {
        printf("Invalid delete position!\n");
        return 1;
    }

    // Shift elements to the left
    for (i = pos - 1; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    n--;

    // Display array after deletion
    printf("After deletion: ");

    for (i = 0; i < n; i++)
    {
        printf("%lld", arr[i]);

        if (i < n - 1)
            printf(" ");
    }

    printf("\n");

    return 0;
}

//Output
/*
Enter array size: 5
Enter array elements:
10 20 30 40 50
Enter insertion position and value: 3 25
After insertion: 10 20 25 30 40 50
Enter deletion position: 2
After deletion: 10 25 30 40 50
*/