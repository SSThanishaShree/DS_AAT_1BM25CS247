
#include <stdio.h>

#define MAX 100
#define EMPTY -1

int main(void) {
    int m, n, ht[MAX];

    printf("Hash table size m (max %d): ", MAX);
    scanf("%d", &m);

    if (m < 1 || m > MAX) {
        printf("Invalid table size.\n");
        return 1;
    }

    for (int i = 0; i < m; i++)
        ht[i] = EMPTY;

    printf("Number of employee keys: ");
    scanf("%d", &n);

    if (n < 0 || n > m) {
        printf("Cannot insert: number of keys must be 0..m.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        int key, addr, probes = 0;

        printf("Enter 4-digit key: ");
        scanf("%d", &key);

        if (key < 1000 || key > 9999) {
            printf("Key must be 4 digits. Try again.\n");
            i--;
            continue;
        }

        addr = key % m;

        while (ht[addr] != EMPTY && probes < m) {
            addr = (addr + 1) % m;
            probes++;
        }

        if (probes == m) {
            printf("Hash table full; key %d not inserted.\n", key);
            break;
        }

        ht[addr] = key;

        printf("Key %d stored at address %02d.\n", key, addr);
    }

    printf("\nHash Table\n");
    printf("Address  Key\n");

    for (int i = 0; i < m; i++) {
        if (ht[i] == EMPTY)
            printf("%02d       --\n", i);
        else
            printf("%02d       %d\n", i, ht[i]);
    }

    return 0;
}
