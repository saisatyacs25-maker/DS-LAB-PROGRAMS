#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };

struct Node *createTree(void) {
    int x;
    struct Node *p;
    printf("Enter node value (-1 for no node): ");
    if (scanf("%d", &x) != 1 || x == -1) return NULL;
    p = (struct Node *)malloc(sizeof(struct Node));
    if (!p) { printf("Memory allocation failed.\n"); exit(1); }
    p->data = x;
    printf("Left child of %d:\n", x); p->left = createTree();
    printf("Right child of %d:\n", x); p->right = createTree();
    return p;
}
void preorder(struct Node *p) { if (p) { printf("%d ", p->data); preorder(p->left); preorder(p->right); } }
void inorder(struct Node *p) { if (p) { inorder(p->left); printf("%d ", p->data); inorder(p->right); } }
void postorder(struct Node *p) { if (p) { postorder(p->left); postorder(p->right); printf("%d ", p->data); } }
void freeTree(struct Node *p) { if (p) { freeTree(p->left); freeTree(p->right); free(p); } }

int main(void) {
    struct Node *root;
    printf("Create binary tree in preorder. Use -1 for an empty child.\n");
    root = createTree();
    printf("\nPreorder: "); preorder(root);
    printf("\nInorder: "); inorder(root);
    printf("\nPostorder: "); postorder(root);
    printf("\n");
    freeTree(root);
    return 0;
}
