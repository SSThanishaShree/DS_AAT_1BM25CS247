
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;

Node *insert(Node *root, int x) {
    if (!root) {
        Node *p = malloc(sizeof(Node));

        if (!p) {
            printf("Allocation failed.\n");
            exit(1);
        }

        p->data = x;
        p->left = p->right = NULL;

        return p;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);
    else
        printf("Duplicate ignored.\n");

    return root;
}

void inorder(Node *r) {
    if (r) {
        inorder(r->left);
        printf("%d ", r->data);
        inorder(r->right);
    }
}

void preorder(Node *r) {
    if (r) {
        printf("%d ", r->data);
        preorder(r->left);
        preorder(r->right);
    }
}

void postorder(Node *r) {
    if (r) {
        postorder(r->left);
        postorder(r->right);
        printf("%d ", r->data);
    }
}

int main(void) {
    Node *root = NULL;
    int n, x;

    printf("Number of values: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Value: ");
        scanf("%d", &x);

        root = insert(root, x);
    }

    printf("\nInorder (Left-Root-Right): ");
    inorder(root);

    printf("\nPreorder (Root-Left-Right): ");
    preorder(root);

    printf("\nPostorder (Left-Right-Root): ");
    postorder(root);

    printf("\n");

    return 0;
}
