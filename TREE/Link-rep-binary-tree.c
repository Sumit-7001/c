#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct node *create_node(int data)
{
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}
void PreOrderPrint(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        PreOrderPrint(root->left);
        PreOrderPrint(root->right);
    }
}

void PostOrderPrint(struct node *root)
{
    if (root != NULL)
    {

        PostOrderPrint(root->left);
        PostOrderPrint(root->right);
        printf("%d ", root->data);
    }
}

void InOrderPrint(struct node *root)
{
    if (root != NULL)
    {

        InOrderPrint(root->left);
        printf("%d ", root->data);
        InOrderPrint(root->right);
        
    }
}

int isBST(struct node* root) {
    static struct node* prev = NULL;
    if (root != NULL) {
        if (!isBST(root->left))
            return 0;
        if (prev != NULL && root->data <= prev->data)
            return 0;
        prev = root;
        return isBST(root->right);
    }
    return 1;
}

int search(struct node*root,int key){
    if(root==NULL)
    return 0;
    if(root->data==key)
    return 1;

    if(root->data > key){
       return search(root->left,key);
    }else{
       return search(root->right,key);
    }
   

}

int main()
{
    struct node *p = create_node(8);
    struct node *p1 = create_node(3);
    struct node *p2 = create_node(12);
    struct node *p3 = create_node(1);
    struct node *p4 = create_node(7);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    //PreOrderPrint(p);
    PostOrderPrint(p);
    printf("  ");
    // InOrderPrint(p);

    if(isBST(p) ){
        printf("\nis a binary tree");
    }else{
          printf("\nis not a binary tree");
    }

     if(search(p,80) ){
        printf("\n find");
    }else{
          printf("\n not find");
    }

    return 0;
}