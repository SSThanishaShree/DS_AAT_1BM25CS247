
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *prev, *next;
} Node;

Node *head = NULL;

Node *make(int x) {
    Node *p = malloc(sizeof(Node));

    if (!p) {
        printf("Allocation failed.\n");
        exit(1);
    }

    p->data = x;
    p->prev = p->next = NULL;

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

        Node *p = make(x);

        if (!head)
            head = p;
        else {
            tail->next = p;
            p->prev = tail;
        }

        tail = p;
    }
}

void insertLeft(void) {
    int target, x;

    printf("Insert left of value: ");
    scanf("%d", &target);

    printf("New value: ");
    scanf("%d", &x);

    Node *t = head;

    while (t && t->data != target)
        t = t->next;

    if (!t) {
        printf("Target not found.\n");
        return;
    }

    Node *p = make(x);

    p->next = t;
    p->prev = t->prev;

    if (t->prev)
        t->prev->next = p;
    else
        head = p;

    t->prev = p;

    printf("Inserted.\n");
}

void deleteValue(void) {
    int x;

    printf("Value to delete: ");
    scanf("%d", &x);

    Node *t = head;

    while (t && t->data != x)
        t = t->next;

    if (!t) {
        printf("Value not found.\n");
        return;
    }

    if (t->prev)
        t->prev->next = t->next;
    else
        head = t->next;

    if (t->next)
        t->next->prev = t->prev;

    free(t);

    printf("Deleted.\n");
}

void display(void) {
    if (!head) {
        printf("List empty.\n");
        return;
    }

    printf("Forward: ");

    for (Node *t = head; t; t = t->next)
        printf("%d <-> ", t->data);

    printf("NULL\n");
}

int main(void) {
    int ch;

    do {
        printf("\n1.Create 2.Insert left of node ");
        printf("3.Delete by value 4.Display 5.Exit\n");
        printf("Choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                create();
                break;

            case 2:
                insertLeft();
                break;

            case 3:
                deleteValue();
                break;

            case 4:
                display();
                break;

            case 5:
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (ch != 5);

    return 0;
}
