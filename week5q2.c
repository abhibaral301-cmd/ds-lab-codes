#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int queue[MAX];
int front = -1;
int rear = -1;

int stack[MAX];
int top = -1;

void enQueue(int val) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1)
        front = 0;

    queue[++rear] = val;
}

int deQueue() {
    if (front == -1) {
        printf("Queue Underflow\n");
        return -1;
    }

    int val = queue[front++];

    if (front > rear)
        front = rear = -1;

    return val;
}

void push(int val) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }

    stack[++top] = val;
}

int pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }

    return stack[top--];
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }

    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);

    printf("\n");
}

void reverseQueue() {
    while (front != -1)
        push(deQueue());

    while (top != -1)
        enQueue(pop());
}

int main() {
    int choice, val;

    printf("Press:\n");
    printf("1 to insert\n");
    printf("2 to exit\n");

    while (1) {
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                scanf("%d", &val);
                enQueue(val);
                break;

            case 2:
                printf("Initial Queue: ");
                display();

                reverseQueue();

                printf("Reverse Queue: ");
                display();

                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}