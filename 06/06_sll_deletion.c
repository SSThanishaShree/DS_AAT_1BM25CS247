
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
        printf("Allocation failed.\n");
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

void deleteFirst(void) {
    if (!head) {
        printf("List is empty.\n");
        return;
    }

    Node *p = head;
    head = head->next;

    printf("Deleted %d.\n", p->data);

    free(p);
}

void deleteValue(void) {
    int x;

    printf("Value to delete: ");
    scanf("%d", &x);

    if (!head) {
        printf("List is empty.\n");
        return;
    }

    if (head->data == x) {
        deleteFirst();
        return;
    }

    Node *t = head;

    while (t->next && t->next->data != x)
        t = t->next;

    if (!t->next) {
        printf("Value not found.\n");
        return;
    }

    Node *p = t->next;
    t->next = p->next;

    printf("Deleted %d.\n", p->data);

    free(p);
}

void deleteLast(void) {
    if (!head) {
        printf("List is empty.\n");
        return;
    }

    if (!head->next) {
        free(head);
        head = NULL;

        printf("Last node deleted.\n");
        return;
    }

    Node *t = head;

    while (t->next->next)
        t = t->next;

    free(t->next);
    t->next = NULL;

    printf("Last node deleted.\n");
}

void display(void) {
    if (!head) {
        printf("List is empty.\n");
        return;
    }

    for (Node *t = head; t; t = t->next)
        printf("%d -> ", t->data);

    printf("NULL\n");
}

int main(void) {
    int ch;

    do {
        printf("\n1.Create 2.Delete first 3.Delete specified value ");
        printf("4.Delete last 5.Display 6.Exit\n");
        printf("Choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                create();
                break;

            case 2:
                deleteFirst();
                break;

            case 3:
                deleteValue();
                break;

            case 4:
                deleteLast();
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
