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

nd* deletenode(nd* root, int value){
    if(root==NULL){
        return NULL;
    }
    if(value<root->data){
        root->left=deletenode(root->left, value);
    }
    else if(value > root->data){
        root->right= deletenode(root->right, value);
    }
    else{
        if(root->left ==NULL && root->right ==NULL){
            free(root);
            return NULL;
        }
        else if(root->left==NULL){
            nd* temp=root->right;
            free(root);
            return temp;
        }
        else if(root->right ==NULL){
            nd* temp= root->left;
            free(root);
            return temp;
        }
        else{
            nd * temp= findmin(root->right);
            root->data=temp->data;
            root->right= deletenode(root->right, temp->data);
        }
    }
    return root;
}

void inorder(nd* root){
    if(root !=NULL){
        inorder(root->left);
        printf("%d ",root->data );
        inorder(root->right);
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
    
    printf("\nbefore inorder : ");
    inorder(root); 

    int x;
    printf("\nenter your element you want to delete : ");
    scanf("%d", &x);
    root=deletenode(root, x);

    printf("\nafter inorder : ");
    inorder(root);
    
    return 0;
}
