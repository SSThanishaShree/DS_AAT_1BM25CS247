
#include <stdio.h>

#define MAX 5

int q[MAX], front = -1, rear = -1;

void insert(void) {
    int x;

    if ((rear + 1) % MAX == front) {
        printf("Queue Overflow!\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &x);

    if (front == -1)
        front = 0;

    rear = (rear + 1) % MAX;
    q[rear] = x;

    printf("%d inserted.\n", x);
}

void deleteItem(void) {
    if (front == -1) {
        printf("Queue is empty (underflow).\n");
        return;
    }

    printf("Deleted: %d\n", q[front]);

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

void display(void) {
    if (front == -1) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Circular queue: ");

    int i = front;

    while (1) {
        printf("%d ", q[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main(void) {
    int ch;

    do {
        printf("\n1.Insert  2.Delete  3.Display  4.Exit\n");
        printf("Choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                insert();
                break;

            case 2:
                deleteItem();
                break;

            case 3:
                display();
                break;

            case 4:
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (ch != 4);

    return 0;
}
