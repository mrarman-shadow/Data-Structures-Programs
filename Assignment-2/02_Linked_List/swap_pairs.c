/*
=================================================
Program Name : Swap Nodes in Pairs
Subject      : Data Structures
Language     : C
Topic        : Linked List
Description  : Swaps every two adjacent nodes
               without modifying node values.
=================================================
*/

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Create a new node
struct Node* createNode(int data)
{
    struct Node* newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

// Insert node at the end
void insertEnd(struct Node** head, int data)
{
    struct Node* newNode = createNode(data);

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    struct Node* temp = *head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Swap adjacent nodes
struct Node* swapPairs(struct Node* head)
{
    struct Node dummy;
    dummy.next = head;

    struct Node* prev = &dummy;

    while (prev->next != NULL &&
           prev->next->next != NULL)
    {
        struct Node* first = prev->next;
        struct Node* second = first->next;

        first->next = second->next;
        second->next = first;
        prev->next = second;

        prev = first;
    }

    return dummy.next;
}

// Display linked list
void display(struct Node* head)
{
    while (head != NULL)
    {
        printf("%d", head->data);

        if (head->next != NULL)
            printf(" -> ");

        head = head->next;
    }

    printf("\n");
}

// Free memory
void freeList(struct Node* head)
{
    while (head != NULL)
    {
        struct Node* temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    struct Node* head = NULL;
    int n, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter node values:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        insertEnd(&head, value);
    }

    printf("Original List: ");
    display(head);

    head = swapPairs(head);

    printf("After Swapping: ");
    display(head);

    freeList(head);

    return 0;
}

//Output
/*Enter number of nodes: 4
Enter node values:
1 2 3 4
Original List: 1 -> 2 -> 3 -> 4
After Swapping: 2 -> 1 -> 4 -> 3*/