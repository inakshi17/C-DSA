#include <stdio.h>
#include <stdlib.h>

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

int nodes(nd* root){
    if(root==NULL){
        return 0;
    }
    return 1+ nodes(root->left)+ nodes(root->right);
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
    int c= nodes(root);
    printf("number of nodes : %d", c);

    return 0;
}
