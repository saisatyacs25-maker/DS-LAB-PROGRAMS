#include <stdio.h>
#define MAX 5

void linearQueue(void) {
    int q[MAX], front = -1, rear = -1, ch, x, i;
    do {
        printf("\n[Linear Queue] 1.Enqueue 2.Dequeue 3.Display 0.Back: ");
        scanf("%d", &ch);
        if (ch == 1) {
            if (rear == MAX - 1) printf("Queue overflow. (Linear queue cannot reuse freed slots.)\n");
            else { printf("Value: "); scanf("%d", &x); if (front == -1) front = 0; q[++rear] = x; }
        } else if (ch == 2) {
            if (front == -1 || front > rear) printf("Queue underflow.\n");
            else { printf("Deleted: %d\n", q[front++]); if (front > rear) front = rear = -1; }
        } else if (ch == 3) {
            if (front == -1) printf("Queue is empty.\n");
            else { for (i = front; i <= rear; i++) printf("%d ", q[i]); printf("\n"); }
        }
    } while (ch != 0);
}

void circularQueue(void) {
    int q[MAX], front = -1, rear = -1, ch, x, i;
    do {
        printf("\n[Circular Queue] 1.Enqueue 2.Dequeue 3.Display 0.Back: ");
        scanf("%d", &ch);
        if (ch == 1) {
            if ((rear + 1) % MAX == front) printf("Queue overflow.\n");
            else {
                printf("Value: "); scanf("%d", &x);
                if (front == -1) front = 0;
                rear = (rear + 1) % MAX; q[rear] = x;
            }
        } else if (ch == 2) {
            if (front == -1) printf("Queue underflow.\n");
            else {
                printf("Deleted: %d\n", q[front]);
                if (front == rear) front = rear = -1;
                else front = (front + 1) % MAX;
            }
        } else if (ch == 3) {
            if (front == -1) printf("Queue is empty.\n");
            else { i = front; while (1) { printf("%d ", q[i]); if (i == rear) break; i = (i + 1) % MAX; } printf("\n"); }
        }
    } while (ch != 0);
}

int main(void) {
    int ch;
    do {
        printf("\n1. Linear Queue  2. Circular Queue  0. Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) linearQueue();
        else if (ch == 2) circularQueue();
    } while (ch != 0);
    return 0;
}
