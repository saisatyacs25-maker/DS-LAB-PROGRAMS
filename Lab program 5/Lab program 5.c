
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};


void insertBeginning(struct Node **head, int x) {
    struct Node *p = (struct Node *)malloc(sizeof(struct Node));

    if (p == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    p->data = x;
    p->next = *head;
    *head = p;
}


void insertEnd(struct Node **head, int x) {
    struct Node *p = (struct Node *)malloc(sizeof(struct Node));

    if (p == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    p->data = x;
    p->next = NULL;

    if (*head == NULL) {
        *head = p;
        return;
    }

    struct Node *temp = *head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = p;
}


void deleteValue(struct Node **head, int x) {
    struct Node *temp = *head, *p = NULL;

    while (temp != NULL && temp->data != x) {
        p = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value not found.\n");
        return;
    }

    if (p == NULL)
        *head = temp->next;
    else
        p->next = temp->next;

    free(temp);
    printf("Node deleted.\n");
}



void display(struct Node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }

    printf("NULL\n");
}


void freeList(struct Node **head) {
    struct Node *temp;

    while (*head != NULL) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

int main() {
    struct Node *head = NULL;
    int ch, x;

    do {
        printf("\n1. Insert at beginning");
        printf("\n2. Insert at end");
        printf("\n3. Delete by value");
        printf("\n4. Display");
        printf("\n0. Exit");
        printf("\nChoice: ");

        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                insertBeginning(&head, x);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &x);
                insertEnd(&head, x);
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &x);
                deleteValue(&head, x);
                break;

            case 4:
                display(head);
                break;

            case 0:
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (ch != 0);

    freeList(&head);

    return 0;
}
