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

nd* maximum(nd *root) {
    if (root == NULL) {
        return NULL;
    }
    nd *temp = root;
    while (temp->right != NULL) {
        temp = temp->right;
    }
    return temp;
}

nd* minimum(nd *root) {
    if (root == NULL) {
        return NULL;
    }
    nd *temp = root;
    while (temp->left != NULL) {
        temp = temp->left;
    }
    return temp;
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

    printf("enter number of nodes for bst : ");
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

    nd *min_node = minimum(root);
    nd *max_node = maximum(root);

    if (min_node == NULL || max_node == NULL) {
        printf("BST is empty\n");
    } else {
        printf("minimum element of bst : %d\n", min_node->data);
        printf("maximum element of bst : %d\n", max_node->data);
    }

    free_tree(root);
    return 0;
}
