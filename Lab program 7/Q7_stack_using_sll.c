#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    struct Node *top = NULL, *p, *temp;
    int ch, x;
    do {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            p = (struct Node *)malloc(sizeof(struct Node));
            if (!p) { printf("Memory allocation failed.\n"); continue; }
            printf("Enter value: "); scanf("%d", &x);
            p->data = x; p->next = top; top = p;
        } else if (ch == 2) {
            if (!top) printf("Stack underflow.\n");
            else { temp = top; printf("Popped: %d\n", temp->data); top = top->next; free(temp); }
        } else if (ch == 3) {
            if (!top) printf("Stack is empty.\n"); else printf("Top: %d\n", top->data);
        } else if (ch == 4) {
            if (!top) printf("Stack is empty.\n");
            else { for (temp = top; temp; temp = temp->next) printf("%d -> ", temp->data); printf("NULL\n"); }
        }
    } while (ch != 0);
    while (top) { temp = top; top = top->next; free(temp); }
    return 0;
}
