
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

struct node *first = NULL;

// Create a new node
struct node* getNode() {
    struct node *temp;
    temp = malloc(sizeof(struct node));

    if (temp == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    printf("Enter data: ");
    scanf("%d", &temp->data);
    temp->link = NULL;

    return temp;
}

// Insert at given position
void insert() {
    struct node *temp, *cur;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }

    temp = getNode();

    if (pos == 1) {
        temp->link = first;
        first = temp;
        return;
    }

    cur = first;

    for (i = 1; i < pos - 1 && cur != NULL; i++)
        cur = cur->link;

    if (cur == NULL) {
        printf("Invalid position\n");
        free(temp);
        return;
    }

    temp->link = cur->link;
    cur->link = temp;
}

// Delete at given position
void deletePos() {
    struct node *cur, *prev;
    int pos, i;

    if (first == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }

    cur = first;

    if (pos == 1) {
        first = first->link;
        free(cur);
        return;
    }

    prev = NULL;

    for (i = 1; i < pos && cur != NULL; i++) {
        prev = cur;
        cur = cur->link;
    }

    if (cur == NULL) {
        printf("Invalid position\n");
        return;
    }

    prev->link = cur->link;
    free(cur);
}

// Search an element
void search() {
    struct node *cur = first;
    int key, pos = 1;

    printf("Enter value to search: ");
    scanf("%d", &key);

    while (cur != NULL) {
        if (cur->data == key) {
            printf("Found at position %d\n", pos);
            return;
        }

        cur = cur->link;
        pos++;
    }

    printf("Element not found\n");
}

// Delete by value
void deleteValue() {
    struct node *cur = first, *prev = NULL;
    int key;

    printf("Enter value to delete: ");
    scanf("%d", &key);

    while (cur != NULL && cur->data != key) {
        prev = cur;
        cur = cur->link;
    }

    if (cur == NULL) {
        printf("Value not found\n");
        return;
    }

    if (prev == NULL)
        first = cur->link;
    else
        prev->link = cur->link;

    free(cur);
    printf("Node deleted\n");
}

// Count nodes
void count() {
    struct node *cur = first;
    int c = 0;

    while (cur != NULL) {
        c++;
        cur = cur->link;
    }

    printf("Total nodes = %d\n", c);
}

// Display list
void display() {
    struct node *cur = first;

    if (first == NULL) {
        printf("List is empty\n");
        return;
    }

    while (cur != NULL) {
        printf("%d -> ", cur->data);
        cur = cur->link;
    }

    printf("NULL\n");
}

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

int main() {
    int ch;

    while (1) {
        printf("\n--- SLL MENU ---\n");
        printf("1. Insert at Position\n");
        printf("2. Delete at Position\n");
        printf("3. Search\n");
        printf("4. Delete by Value\n");
        printf("5. Count Nodes\n");
        printf("6. Display\n");
        printf("7. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: insert(); break;
            case 2: deletePos(); break;
            case 3: search(); break;
            case 4: deleteValue(); break;
            case 5: count(); break;
            case 6: display(); break;

            case 7:
                freeList();
                printf("Memory released. Exiting.\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
