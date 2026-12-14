#include <stdio.h>
#define MAX 100

void display(int a[], int n) {
    int i;
    if (n == 0) { printf("Array is empty.\n"); return; }
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

int main(void) {
    int a[MAX], n, i, choice, pos, value, low, high, mid, found;
    printf("Enter number of elements (0-%d): ", MAX);
    scanf("%d", &n);
    if (n < 0 || n > MAX) { printf("Invalid size.\n"); return 1; }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    do {
        printf("\n1. Traverse  2. Insert  3. Delete  4. Binary Search  0. Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
            display(a, n);
            break;
        case 2:
            if (n == MAX) { printf("Array is full.\n"); break; }
            printf("Enter position (1-%d) and value: ", n + 1);
            scanf("%d%d", &pos, &value);
            if (pos < 1 || pos > n + 1) { printf("Invalid position.\n"); break; }
            for (i = n; i >= pos; i--) a[i] = a[i - 1];
            a[pos - 1] = value;
            n++;
            printf("Element inserted.\n");
            break;
        case 3:
            if (n == 0) { printf("Array is empty.\n"); break; }
            printf("Enter position to delete (1-%d): ", n);
            scanf("%d", &pos);
            if (pos < 1 || pos > n) { printf("Invalid position.\n"); break; }
            value = a[pos - 1];
            for (i = pos - 1; i < n - 1; i++) a[i] = a[i + 1];
            n--;
            printf("Deleted: %d\n", value);
            break;
        case 4:
            if (n == 0) { printf("Array is empty.\n"); break; }
            printf("Binary search requires the array to be sorted in ascending order.\n");
            printf("Enter key: ");
            scanf("%d", &value);
            low = 0; high = n - 1; found = -1;
            while (low <= high) {
                mid = low + (high - low) / 2;
                if (a[mid] == value) { found = mid; break; }
                if (a[mid] < value) low = mid + 1;
                else high = mid - 1;
            }
            if (found == -1) printf("Element not found.\n");
            else printf("Element found at position %d.\n", found + 1);
            break;
        case 0: break;
        default: printf("Invalid choice.\n");
        }
    } while (choice != 0);
}
    return 0;
