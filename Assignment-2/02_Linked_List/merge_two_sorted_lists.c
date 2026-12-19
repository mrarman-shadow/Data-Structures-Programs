/*
=================================================
Program Name : Merge Two Sorted Linked Lists
Subject      : Data Structures
Language     : C
Topic        : Linked List
Description  : Merges two sorted linked lists
               into one sorted linked list.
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

// Insert a node at the end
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
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Merge two sorted linked lists
struct Node* mergeTwoLists(struct Node* list1, struct Node* list2)
{
    struct Node dummy;
    struct Node* tail = &dummy;

    dummy.next = NULL;

    while (list1 != NULL && list2 != NULL)
    {
        if (list1->data <= list2->data)
        {
            tail->next = list1;
            list1 = list1->next;
        }
        else
        {
            tail->next = list2;
            list2 = list2->next;
        }

        tail = tail->next;
    }

    if (list1 != NULL)
        tail->next = list1;
    else
        tail->next = list2;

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
    struct Node* list1 = NULL;
    struct Node* list2 = NULL;

    int n, m, value;

    printf("Enter number of elements in List 1: ");
    scanf("%d", &n);

    printf("Enter elements of List 1 in sorted order:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        insertEnd(&list1, value);
    }

    printf("Enter number of elements in List 2: ");
    scanf("%d", &m);

    printf("Enter elements of List 2 in sorted order:\n");

    for (int i = 0; i < m; i++)
    {
        scanf("%d", &value);
        insertEnd(&list2, value);
    }

    printf("\nList 1: ");
    display(list1);

    printf("List 2: ");
    display(list2);

    struct Node* mergedList = mergeTwoLists(list1, list2);

    printf("Merged List: ");
    display(mergedList);

    freeList(mergedList);

    return 0;
}

//Output
/*
Enter number of elements in List 1: 3     
Enter elements of List 1 in sorted order:
1 4 2
Enter number of elements in List 2: 3
Enter elements of List 2 in sorted order:
5 7 6

List 1: 1 -> 4 -> 2
List 2: 5 -> 7 -> 6
Merged List: 1 -> 4 -> 2 -> 5 -> 7 -> 6
*/