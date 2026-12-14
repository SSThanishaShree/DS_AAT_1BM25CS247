
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *stackTop = NULL, *qFront = NULL, *qRear = NULL;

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

void push(void) {
    int x;

    printf("Value: ");
    scanf("%d", &x);

    Node *p = make(x);
    p->next = stackTop;
    stackTop = p;
}

void pop(void) {
    if (!stackTop) {
        printf("Stack underflow.\n");
        return;
    }

    Node *p = stackTop;

    printf("Popped %d\n", p->data);

    stackTop = p->next;

    free(p);
}

void showStack(void) {
    printf("Stack: ");

    for (Node *p = stackTop; p; p = p->next)
        printf("%d -> ", p->data);

    printf("NULL\n");
}

void enqueue(void) {
    int x;

    printf("Value: ");
    scanf("%d", &x);

    Node *p = make(x);

    if (!qRear)
        qFront = qRear = p;
    else {
        qRear->next = p;
        qRear = p;
    }
}

void dequeue(void) {
    if (!qFront) {
        printf("Queue is empty.\n");
        return;
    }

    Node *p = qFront;

    printf("Deleted %d\n", p->data);

    qFront = p->next;

    if (!qFront)
        qRear = NULL;

    free(p);
}

void showQueue(void) {
    printf("Queue: ");

    for (Node *p = qFront; p; p = p->next)
        printf("%d -> ", p->data);

    printf("NULL\n");
}

int main(void) {
    int ch;

    do {
        printf("\n1.Push 2.Pop 3.Display stack ");
        printf("4.Enqueue 5.Dequeue 6.Display queue 7.Exit\n");
        printf("Choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                showStack();
                break;

            case 4:
                enqueue();
                break;

            case 5:
                dequeue();
                break;

            case 6:
                showQueue();
                break;

            case 7:
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (ch != 7);

    return 0;
}
