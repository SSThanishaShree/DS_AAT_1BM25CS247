
#include <stdio.h>

#define MAX 5

int q[MAX], front = 0, rear = -1, count = 0;

void insert(void) {
    int x;

    if (count == MAX) {
        printf("Queue Overflow!\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &x);

    q[++rear] = x;
    count++;

    printf("%d inserted.\n", x);
}

void deleteItem(void) {
    if (count == 0) {
        printf("Queue is empty (underflow).\n");
        return;
    }

    printf("Deleted: %d\n", q[front++]);
    count--;

    if (count == 0) {
        front = 0;
        rear = -1;
    }
}

void display(void) {
    if (!count) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue: ");

    for (int i = front; i <= rear; i++) {
        printf("%d ", q[i]);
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
