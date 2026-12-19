/*
=================================================
Program Name : Remove Duplicates from Sorted List
Subject      : Data Structures
Language     : C
Topic        : Linked List
Description  : Removes duplicate elements from
               a sorted linked list.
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

// Remove duplicates from sorted list
struct Node* removeDuplicates(struct Node* head)
{
    struct Node* current = head;

    while (current != NULL && current->next != NULL)
    {
        if (current->data == current->next->data)
        {
            struct Node* duplicate = current->next;

            current->next = duplicate->next;

            free(duplicate);
        }
        else
        {
            current = current->next;
        }
    }

    return head;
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

    int n, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter sorted node values:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        insertEnd(&head, value);
    }

    printf("\nOriginal List: ");
    display(head);

    head = removeDuplicates(head);

    printf("List after removing duplicates: ");
    display(head);

    freeList(head);

    return 0;
}

//Output
/*
Enter number of nodes: 5
Enter sorted node values:
1 1 2 3 3

Original List: 1 -> 1 -> 2 -> 3 -> 3
List after removing duplicates: 1 -> 2 -> 3
*/