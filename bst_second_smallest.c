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

nd* findmin(nd * root){
    if(root==NULL){
        return NULL;
    }
    nd* temp= root;
    while(temp->left != NULL){
        temp=temp->left;
    }
    return temp;
}

nd* secondsmallest(nd * root){
    if(root==NULL && root->right ==NULL && root->left==NULL){
        return NULL;
    }
    nd * parent=NULL;
    nd* curr=root->left;
    while(curr->left != NULL){
        parent=curr;
        curr= curr->left;
    }
    if(curr->right != NULL){
        return findmin(curr->right);
    }
    return parent;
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
    
    printf("second smalllest : %d", secondsmallest(root)->data);
    
    return 0;
}
