/*
=================================================
Program Name : Rotate Linked List
Subject      : Data Structures
Language     : C
Topic        : Linked List
Description  : Rotates a linked list to the right
               by k positions.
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

// Rotate linked list to the right
struct Node* rotateRight(struct Node* head, int k)
{
    if (head == NULL || head->next == NULL || k == 0)
        return head;

    struct Node* tail = head;
    int length = 1;

    while (tail->next != NULL)
    {
        tail = tail->next;
        length++;
    }

    k = k % length;

    if (k == 0)
        return head;

    tail->next = head;

    int steps = length - k;

    struct Node* newTail = head;

    for (int i = 1; i < steps; i++)
        newTail = newTail->next;

    struct Node* newHead = newTail->next;

    newTail->next = NULL;

    return newHead;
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

// Free allocated memory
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

    int n, k, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter node values:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        insertEnd(&head, value);
    }

    printf("Enter rotation count k: ");
    scanf("%d", &k);

    printf("\nOriginal List: ");
    display(head);

    head = rotateRight(head, k);

    printf("Rotated List: ");
    display(head);

    freeList(head);

    return 0;
}

//Output
/*
Enter number of nodes: 5
Enter node values:
1 2 3 4 5
Enter rotation count k: 2

Original List: 1 -> 2 -> 3 -> 4 -> 5
Rotated List: 4 -> 5 -> 1 -> 2 -> 3
*/