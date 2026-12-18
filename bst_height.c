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

int height(nd* root){
    int left, right;
    if(root == NULL){
        return -1;
    }
    left=height(root->left);
    right=height(root->right);
    
    if(left>right){
        return left+1;
    }
    else{
        return right +1;
    }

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

    int h=0;
    h=height(root);
    printf("height of bst : %d", h);
    
    return 0;
}
