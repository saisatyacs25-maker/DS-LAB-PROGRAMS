#include <stdio.h>
#define SIZE 10
#define EMPTY -1
#define DELETED -2

int keys[SIZE], values[SIZE];

int hashFunction(int key) {
    int h = key % SIZE;
    return h < 0 ? h + SIZE : h;
}

int findSlot(int key) {
    int i, index, firstDeleted = -1;
    index = hashFunction(key);
    for (i = 0; i < SIZE; i++) {
        int pos = (index + i) % SIZE;
        if (keys[pos] == key) return pos;
        if (keys[pos] == DELETED && firstDeleted == -1) firstDeleted = pos;
        if (keys[pos] == EMPTY) return firstDeleted != -1 ? firstDeleted : pos;
    }
    return firstDeleted;
}

int searchKey(int key) {
    int i, index = hashFunction(key);
    for (i = 0; i < SIZE; i++) {
        int pos = (index + i) % SIZE;
        if (keys[pos] == EMPTY) return -1;
        if (keys[pos] == key) return pos;
    }
    return -1;
}

int main(void) {
    int i, ch, key, value, pos;
    for (i = 0; i < SIZE; i++) keys[i] = EMPTY;

    do {
        printf("\nHash Map (integer key-value pairs; linear probing)\n");
        printf("1.Insert/Update 2.Search 3.Delete 4.Display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Enter key and value: "); scanf("%d%d", &key, &value);
            pos = findSlot(key);
            if (pos == -1) printf("Hash map is full.\n");
            else { keys[pos] = key; values[pos] = value; printf("Stored at index %d.\n", pos); }
        } else if (ch == 2) {
            printf("Enter key: "); scanf("%d", &key);
            pos = searchKey(key);
            if (pos == -1) printf("Key not found.\n");
            else printf("Key = %d, Value = %d, Index = %d\n", key, values[pos], pos);
        } else if (ch == 3) {
            printf("Enter key to delete: "); scanf("%d", &key);
            pos = searchKey(key);
            if (pos == -1) printf("Key not found.\n");
            else { keys[pos] = DELETED; printf("Key deleted.\n"); }
        } else if (ch == 4) {
            printf("Index\tKey\tValue\n");
            for (i = 0; i < SIZE; i++) {
                if (keys[i] >= 0) printf("%d\t%d\t%d\n", i, keys[i], values[i]);
                else printf("%d\t-\t-\n", i);
            }
        }
    } while (ch != 0);
    return 0;
}
