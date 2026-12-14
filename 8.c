#include <stdio.h>

int main() {
    int ht[100], m, n, key, index, j;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    if (m < 1 || m > 100)
        return 0;

    for (int i = 0; i < m; i++)
        ht[i] = -1;                 // -1 indicates empty location

    printf("Enter number of keys: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter key: ");
        scanf("%d", &key);

        index = key % m;            // Calculate hash address
        j = 0;

        while (ht[index] != -1 && j < m) {
            index = (index + 1) % m; // Move to next location
            j++;
        }

        if (j == m)
            printf("Hash table is full\n");
        else
            ht[index] = key;        // Store key at empty location
    }

    printf("\nAddress\tKey\n");

    for (int i = 0; i < m; i++) {
        if (ht[i] != -1)
            printf("%02d\t%d\n", i, ht[i]);
        else
            printf("%02d\tEmpty\n", i);
    }

    return 0;
}