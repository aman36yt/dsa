#include <stdio.h>
#include <stdlib.h>

struct node {
    int row, col, value;
    struct node *link;
};

struct node *first = NULL;

int rows, cols;
int created = 0;

// Free all nodes
void freeList() {
    struct node *cur = first, *temp;

    while (cur != NULL) {
        temp = cur;
        cur = cur->link;
        free(temp);
    }

    first = NULL;
}

// Create sparse matrix
void create() {
    struct node *temp, *cur;
    int i, j, item;

    if (created == 1) {
        printf("Matrix already created\n");
        return;
    }

    printf("Enter rows and columns: ");
    scanf("%d%d", &rows, &cols);

    if (rows <= 0 || cols <= 0) {
        printf("Invalid size\n");
        return;
    }

    printf("Enter matrix elements:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {

            scanf("%d", &item);

            // Store only non-zero elements
            if (item != 0) {
                temp = malloc(sizeof(struct node));

                if (temp == NULL) {
                    printf("Memory allocation failed\n");
                    freeList();
                    return;
                }

                temp->row = i;
                temp->col = j;
                temp->value = item;
                temp->link = NULL;

                if (first == NULL) {
                    first = temp;
                }
                else {
                    cur = first;

                    while (cur->link != NULL)
                        cur = cur->link;

                    cur->link = temp;
                }
            }
        }
    }

    created = 1;
    printf("Sparse matrix created\n");
}

// Display linked list
void displayList() {
    struct node *cur = first;

    if (created == 0) {
        printf("Create matrix first\n");
        return;
    }

    printf("Linked List:\nfirst -> ");

    while (cur != NULL) {
        printf("[%d,%d,%d] -> ",
               cur->row, cur->col, cur->value);

        cur = cur->link;
    }

    printf("NULL\n");
}

// Display original matrix
void displayMatrix() {
    struct node *cur = first;
    int i, j;

    if (created == 0) {
        printf("Create matrix first\n");
        return;
    }

    printf("Original Matrix:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {

            if (cur != NULL &&
                cur->row == i &&
                cur->col == j) {

                printf("%4d", cur->value);
                cur = cur->link;
            }
            else {
                printf("%4d", 0);
            }
        }

        printf("\n");
    }
}

int main() {
    int ch;

    while (1) {
        printf("\n--- SPARSE MATRIX MENU ---\n");
        printf("1. Create Sparse Matrix\n");
        printf("2. Display Linked List\n");
        printf("3. Display Original Matrix\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                create();
                break;

            case 2:
                displayList();
                break;

            case 3:
                displayMatrix();
                break;

            case 4:
                freeList();
                printf("Memory released. Exiting.\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
