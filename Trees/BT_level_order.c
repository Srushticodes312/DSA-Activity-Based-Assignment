#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* create()
{
    int x;
    struct node *newnode;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &x);

    if(x == -1)
        return NULL;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = x;

    printf("Enter left child of %d\n", x);
    newnode->left = create();

    printf("Enter right child of %d\n", x);
    newnode->right = create();

    return newnode;
}

void levelorder(struct node *root)
{
    struct node *queue[100];
    int front = 0, rear = 0;

    if(root == NULL)
        return;

    queue[rear++] = root;

    while(front < rear)
    {
        struct node *temp = queue[front++];

        printf("%d ", temp->data);

        if(temp->left != NULL)
            queue[rear++] = temp->left;

        if(temp->right != NULL)
            queue[rear++] = temp->right;
    }
}

int main()
{
    struct node *root;

    printf("Create Binary Tree\n");
    root = create();

    printf("\nLevel Order Traversal: ");
    levelorder(root);

    return 0;
}
