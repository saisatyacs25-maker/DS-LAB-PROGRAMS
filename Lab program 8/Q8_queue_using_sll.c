#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    struct Node *front = NULL, *rear = NULL, *p, *temp;
    int ch, x;
    do {
        printf("\n1.Enqueue 2.Dequeue 3.Display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            p = (struct Node *)malloc(sizeof(struct Node));
            if (!p) { printf("Memory allocation failed.\n"); continue; }
            printf("Enter value: "); scanf("%d", &x);
            p->data = x; p->next = NULL;
            if (!rear) front = rear = p;
            else { rear->next = p; rear = p; }
        } else if (ch == 2) {
            if (!front) printf("Queue underflow.\n");
            else {
                temp = front; printf("Deleted: %d\n", temp->data);
                front = front->next; if (!front) rear = NULL; free(temp);
            }
        } else if (ch == 3) {
            if (!front) printf("Queue is empty.\n");
            else { for (temp = front; temp; temp = temp->next) printf("%d -> ", temp->data); printf("NULL\n"); }
        }
    } while (ch != 0);
    while (front) { temp = front; front = front->next; free(temp); }
    return 0;
}
