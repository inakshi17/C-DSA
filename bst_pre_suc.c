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

nd* findMin(nd *root){
    while (root != NULL && root->left != NULL)
        root = root->left;

    return root;
}

nd* findMax(nd *root){
    while (root != NULL && root->right != NULL)
        root = root->right;

    return root;
}

void findPreSuc(nd *root, int key, nd **pre, nd **suc){
    while (root != NULL)
    {
        if (root->data == key)        {
            if (root->left != NULL)
                *pre = findMax(root->left);
            if (root->right != NULL)
                *suc = findMin(root->right);
            return;
        }
        else if (key < root->data){
            *suc = root;
            root = root->left;
        }
        else
        {
            *pre = root;
            root = root->right;
        }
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
    
    nd* pre=NULL;
    nd* suc=NULL;
    int key;
    printf("Enter node to find predecessor and successor: ");
    scanf("%d", &key);
    findPreSuc(root, key, &pre, &suc);
    if (pre != NULL)
        printf("Predecessor = %d\n", pre->data);
    else
        printf("Predecessor does not exist\n");
    if (suc != NULL)
        printf("Successor = %d\n", suc->data);
    else
        printf("Successor does not exist\n");
    
    
    return 0;
}
