#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNode(int data)
{
    struct node *p;
    p = (struct node *)malloc(sizeof(struct node));

    p->data = data;
    p->left = NULL;
    p->right = NULL;

    return p;
}

void preOrder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void inOrder(struct node *root)
{
    if (root != NULL)
    {
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
} 

void postOrder(struct node *root)
{
    if (root != NULL)
    {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->data);
    }
}

int BST (struct node *root)
{
    static struct node *prev = NULL;
    if (root != NULL)
    {
        if (!BST(root->left))
        {
            return 0;
        }
        if (prev != NULL && root->data <= prev->data)
        {
            return 0;
        }
        prev = root;
        return BST(root->right);
    } else
    {
        return 1;
    }
}

int main()
{
    struct node *p = createNode(4);
    struct node *p1 = createNode(1);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(5);
    struct node *p4 = createNode(2);

    p->left = p1;
    p->right = p2;
    p1->right = p3;
    p1->left = p4;

    //preOrder(p);
    // inOrder(p);
    // postOrder(p);
    inOrder(p);
    printf("\n");
    // printf("%d", isBST(p)); 
    if(BST(p)){
        printf("This is a bst" );
    }
    else{
        printf("This is not a bst");
    }

    return 0;
}