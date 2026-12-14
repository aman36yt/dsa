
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
void minmax(struct node *root) {
    if (root == NULL) {
        printf("Tree is empty\n");
        return;
    }

    struct node *p = root;

    while (p->left != NULL)
        p = p->left;               // Leftmost node is minimum

    printf("Minimum = %d\n", p->data);

    p = root;                      // Start again from root

    while (p->right != NULL)
        p = p->right;              // Rightmost node is maximum

    printf("Maximum = %d\n", p->data);
}

int main() {
    struct node *root = NULL;
    int a[] = {6, 9, 5, 2, 8, 15, 24, 14, 7, 5, 2};
    int ch;

    while (1) {
        printf("\n1.Create 2.MinMax 3.Exit\n");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                if (root == NULL)
                    for (int i = 0; i < 11; i++)
                        root = insert(root, a[i]);

                printf("BST created\n");
                break;

            case 2: minmax(root); break;
            case 3: return 0;
            default: printf("Invalid choice\n");
        }
    }
}