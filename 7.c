#include <stdio.h>

// Insert an element into Max Heap
void insert(int h[], int i, int x) {
    h[i] = x;                       // Insert at last position

    while (i > 1 && h[i] > h[i / 2]) {
        int temp = h[i];
        h[i] = h[i / 2];            // Move parent down
        h[i / 2] = temp;            // Move larger value up

        i = i / 2;                  // Move to parent
    }
}

int main() {
    int h[100], n, x;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 99)
        return 0;

    printf("Enter elements: ");

    for (int i = 1; i <= n; i++) {
        scanf("%d", &x);
        insert(h, i, x);            // Insert into heap
    }

    printf("Max Heap: ");

    for (int i = 1; i <= n; i++)
        printf("%d ", h[i]);        // Display heap array

    return 0;
}