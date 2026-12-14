
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *make(int x) {
    Node *p = malloc(sizeof(Node));

    if (!p) {
        printf("Allocation failed.\n");
        exit(1);
    }

    p->data = x;
    p->next = NULL;

    return p;
}

Node *create(void) {
    int n, x;
    Node *h = NULL, *tail = NULL;

    printf("Number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Value: ");
        scanf("%d", &x);

        Node *p = make(x);

        if (!h)
            h = p;
        else
            tail->next = p;

        tail = p;
    }

    return h;
}

void display(Node *h) {
    if (!h) {
        printf("Empty list\n");
        return;
    }

    for (; h; h = h->next)
        printf("%d -> ", h->data);

    printf("NULL\n");
}

void sort(Node *h) {
    for (Node *i = h; i; i = i->next) {
        for (Node *j = i->next; j; j = j->next) {
            if (i->data > j->data) {
                int t = i->data;
                i->data = j->data;
                j->data = t;
            }
        }
    }
}

Node *reverse(Node *h) {
    Node *prev = NULL, *cur = h, *next;

    while (cur) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }

    return prev;
}

Node *concat(Node *a, Node *b) {
    if (!a)
        return b;

    Node *t = a;

    while (t->next)
        t = t->next;

    t->next = b;

    return a;
}

int main(void) {
    Node *a = NULL, *b = NULL;
    int ch;

    do {
        printf("\n1.Create list 1 2.Create list 2 ");
        printf("3.Sort list 1 4.Reverse list 1 ");
        printf("5.Concatenate 6.Display lists 7.Exit\n");
        printf("Choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                a = create();
                break;

            case 2:
                b = create();
                break;

            case 3:
                sort(a);
                printf("Sorted: ");
                display(a);
                break;

            case 4:
                a = reverse(a);
                printf("Reversed: ");
                display(a);
                break;

            case 5:
                a = concat(a, b);
                b = NULL;
                printf("Concatenated: ");
                display(a);
                break;

            case 6:
                printf("List 1: ");
                display(a);

                printf("List 2: ");
                display(b);
                break;

            case 7:
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (ch != 7);

    return 0;
}
