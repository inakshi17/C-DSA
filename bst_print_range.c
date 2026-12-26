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

void printRange(nd *root, int low, int high){
    if (root == NULL)
        return;
    if (root->data > low)
        printRange(root->left, low, high);
    if (root->data >= low && root->data <= high)
        printf("%d ", root->data);
    if (root->data < high)
        printRange(root->right, low, high);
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
    
    int low, high;
    printf("Enter lower and upper range: ");
    scanf("%d %d", &low, &high);

    if (low > high)
        printf("Invalid range.");
    else
    {
        printf("Nodes between %d and %d: ", low, high);
        printRange(root, low, high);
    }
    
    return 0;
}
