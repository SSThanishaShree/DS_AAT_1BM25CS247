
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

Node *newNode(int x) {
    Node *p = malloc(sizeof(Node));

    if (!p) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    p->data = x;
    p->next = NULL;

    return p;
}

void create(void) {
    int n, x;
    Node *tail = NULL;

    printf("Number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Value: ");
        scanf("%d", &x);

        Node *p = newNode(x);

        if (!head)
            head = p;
        else
            tail->next = p;

        tail = p;
    }
}

void insertFirst(void) {
    int x;

    printf("Value: ");
    scanf("%d", &x);

    Node *p = newNode(x);
    p->next = head;
    head = p;
}

void insertEnd(void) {
    int x;

    printf("Value: ");
    scanf("%d", &x);

    Node *p = newNode(x);

    if (!head) {
        head = p;
        return;
    }

    Node *t = head;

    while (t->next)
        t = t->next;

    t->next = p;
}

void insertPosition(void) {
    int x, pos;

    printf("Position (1-based): ");
    scanf("%d", &pos);

    printf("Value: ");
    scanf("%d", &x);

    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }

    if (pos == 1) {
        Node *p = newNode(x);
        p->next = head;
        head = p;
        return;
    }

    Node *t = head;

    for (int i = 1; t && i < pos - 1; i++)
        t = t->next;

    if (!t) {
        printf("Position out of range.\n");
        return;
    }

    Node *p = newNode(x);
    p->next = t->next;
    t->next = p;
}

void display(void) {
    if (!head) {
        printf("List is empty.\n");
        return;
    }

    printf("List: ");

    for (Node *t = head; t; t = t->next)
        printf("%d -> ", t->data);

    printf("NULL\n");
}

int main(void) {
    int ch;

    do {
        printf("\n1.Create 2.Insert first 3.Insert position ");
        printf("4.Insert end 5.Display 6.Exit\n");
        printf("Choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                create();
                break;

            case 2:
                insertFirst();
                break;

            case 3:
                insertPosition();
                break;

            case 4:
                insertEnd();
                break;

            case 5:
                display();
                break;

            case 6:
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (ch != 6);

    return 0;
}
