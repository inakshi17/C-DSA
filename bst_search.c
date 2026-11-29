#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *left;
    struct node *right;
} nd;

nd* createnode(int value) {
    nd *p = (nd *)malloc(sizeof(nd));
    if (p == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    p->data = value;
    p->left = NULL;
    p->right = NULL;
    return p;
}

nd* insert(nd *root, int value) {
    if (root == NULL) {
        return createnode(value);
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}

int search(nd *root, int value) {
    if (root == NULL) {
        return 0;
    }
    if (root->data == value) {
        return 1;
    }
    if (value < root->data) {
        return search(root->left, value);
    }
    if (value > root->data) {
        return search(root->right, value);
    }
    return 0;
}

void free_tree(nd *root) {
    if (root == NULL) {
        return;
    }
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

int main(void) {
    nd *root = NULL;
    int n;

    printf("enter number of nodes : ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid number of nodes\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        int value;
        printf("enter data : ");
        if (scanf("%d", &value) != 1) {
            printf("Invalid input\n");
            free_tree(root);
            return 1;
        }
        root = insert(root, value);
    }

    int x;
    printf("enter the element you want to search : ");
    if (scanf("%d", &x) != 1) {
        printf("Invalid input\n");
        free_tree(root);
        return 1;
    }

    int f = search(root, x);
    if (f == 0) {
        printf("value not found !!\n");
    } else {
        printf("value found\n");
    }

    free_tree(root);
    return 0;
}
