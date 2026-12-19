/*
=================================================
Program Name : Same Binary Tree
Subject      : Data Structures
Language     : C
Topic        : Binary Tree
Description  : Checks whether two binary trees
               have identical structure and values.
=================================================
*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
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
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Build binary tree using level-order input
struct Node* createTree(int values[], int n)
{
    if (n == 0 || values[0] == -1)
        return NULL;

    struct Node* root = createNode(values[0]);

    struct Node* queue[MAX];
    int front = 0, rear = 0;
    int i = 1;

    queue[rear++] = root;

    while (front < rear && i < n)
    {
        struct Node* current = queue[front++];

        if (i < n && values[i] != -1)
        {
            current->left = createNode(values[i]);
            queue[rear++] = current->left;
        }
        i++;

        if (i < n && values[i] != -1)
        {
            current->right = createNode(values[i]);
            queue[rear++] = current->right;
        }
        i++;
    }

    return root;
}

// Check whether two trees are identical
int isSameTree(struct Node* p, struct Node* q)
{
    if (p == NULL && q == NULL)
        return 1;

    if (p == NULL || q == NULL)
        return 0;

    if (p->data != q->data)
        return 0;

    return isSameTree(p->left, q->left) &&
           isSameTree(p->right, q->right);
}

// Free allocated memory
void freeTree(struct Node* root)
{
    if (root == NULL)
        return;

    freeTree(root->left);
    freeTree(root->right);

    free(root);
}

int main()
{
    int n1, n2;
    int values1[MAX], values2[MAX];

    printf("Enter number of elements in Tree 1: ");
    scanf("%d", &n1);

    if (n1 < 0 || n1 > MAX)
    {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Enter Tree 1 elements in level order (-1 for NULL):\n");

    for (int i = 0; i < n1; i++)
        scanf("%d", &values1[i]);

    printf("\nEnter number of elements in Tree 2: ");
    scanf("%d", &n2);

    if (n2 < 0 || n2 > MAX)
    {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Enter Tree 2 elements in level order (-1 for NULL):\n");

    for (int i = 0; i < n2; i++)
        scanf("%d", &values2[i]);

    struct Node* tree1 = createTree(values1, n1);
    struct Node* tree2 = createTree(values2, n2);

    if (isSameTree(tree1, tree2))
        printf("\nSame Tree: Yes\n");
    else
        printf("\nSame Tree: No\n");

    freeTree(tree1);
    freeTree(tree2);

    return 0;
}

//Output
/*
Enter number of elements in Tree 1: 2
Enter Tree 1 elements in level order (-1 for NULL):
-1 2

Enter number of elements in Tree 2: 3
Enter Tree 2 elements in level order (-1 for NULL):
1 -1 2

Same Tree: No

Enter number of elements in Tree 1: 3
Enter Tree 1 elements in level order (-1 for NULL):
1 2 3

Enter number of elements in Tree 2: 3
Enter Tree 2 elements in level order (-1 for NULL):
1 2 3

Same Tree: Yes
*/