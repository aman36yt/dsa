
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
int search(struct node *root, int key) {
    if (root == NULL)
        return 0;                    // Key not found

    if (key == root->data)
        return 1;                    // Key found

    if (key < root->data)
        return search(root->left, key);  // Search left

    return search(root->right, key);     // Search right
}

int main() {
    struct node *root = NULL;
    int a[] = {6, 9, 5, 2, 8, 15, 24, 14, 7};
    int ch, key;

    while (1) {
        printf("\n1.Create 2.Search 3.Exit\n");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                if (root == NULL)
                    for (int i = 0; i < 9; i++)
                        root = insert(root, a[i]);

                printf("BST created\n");
                break;

            case 2:
                printf("Enter key: ");
                scanf("%d", &key);

                if (search(root, key))
                    printf("Element found\n");
                else
                    printf("Element not found\n");
                break;

            case 3: return 0;
            default: printf("Invalid choice\n");
        }
    }
}