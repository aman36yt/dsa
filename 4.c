
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

//create
struct node* insert(struct node *root, int x) {
    if(root == NULL) {
        struct node *newnode =
            malloc(sizeof(struct node));
        newnode->data = x;
        newnode->left = newnode->right = NULL;
        return newnode;
    }

    if(x < root->data)
        root->left = insert(root->left, x);
    else if(x > root->data)
        root->right = insert(root->right, x);

    return root;
}

// Inorder: Left, Root, Right
void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder: Root, Left, Right
void preorder(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder: Left, Right, Root
void postorder(struct node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main() {
    struct node *root = NULL;
    int a[] = {6, 9, 5, 2, 8, 15, 24, 14, 7};
    int ch;

    while (1) {
        printf("\n1.Create 2.Inorder 3.Preorder 4.Postorder 5.Exit\n");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                if (root == NULL)
                    for (int i = 0; i < 9; i++)
                        root = insert(root, a[i]);

                printf("BST created\n");
                break;

            case 2: inorder(root);   break;
            case 3: preorder(root);  break;
            case 4: postorder(root); break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
}