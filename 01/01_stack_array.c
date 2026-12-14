#include <stdio.h>
#define MAX 5
int stack[MAX], top = -1;
void push(void) {
    int x;
    if (top == MAX - 1) { printf("Stack Overflow!\n"); return; }
    printf("Enter value: "); scanf("%d", &x);
    stack[++top] = x;
    printf("%d pushed.\n", x);
}
void pop(void) {
    if (top == -1) { printf("Stack Underflow!\n"); return; }
    printf("Popped: %d\n", stack[top--]);
}
void display(void) {
    if (top == -1) { printf("Stack is empty.\n"); return; }
    printf("Stack (top to bottom): ");
    for (int i = top; i >= 0; i--) printf("%d ", stack[i]);
    printf("\n");
}
int main(void) {
    int ch;
    do {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) { case 1:
            push();
            break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4: break;

            default: printf("Invalid choice.\n"); }

    } while (ch != 4);
    return 0;
}
