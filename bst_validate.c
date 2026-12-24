#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

typedef struct node{
    int data;
    struct node *left;
    struct node * right;
}nd;

nd* createnode( int value){
    nd* p= (nd*)malloc(sizeof(nd));
    p->data=value;
    p->left=NULL;
    p->right=NULL;
    return p;
}

nd* insert(nd *root, int value){
    if(root==NULL){
        return createnode(value);
    }

    if(value<root->data){
        root->left=insert(root->left, value);
    }
    else if (value> root->data){
        root->right=insert(root->right, value);
    }
    
    return root;
}

int isBST(nd *root, long long min, long long max){
    if (root == NULL)
        return 1;

    if (root->data <= min || root->data >= max)
        return 0;

    return isBST(root->left, min, root->data) && isBST(root->right, root->data, max);
}

int main(){
    nd* root=NULL;
    int n;
    printf("enter number of nodes : ");
    scanf("%d", &n);

    for(int i=0;i<n;i++){
        int value;
        printf("enter data : ");
        scanf("%d", &value);
        root=insert(root, value);
    }
    
    if (isBST(root, LLONG_MIN, LLONG_MAX))
        printf("The binary tree is a BST.");
    else
        printf("The binary tree is not a BST.");
    
    return 0;
}
