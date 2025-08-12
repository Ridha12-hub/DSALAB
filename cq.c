#include <stdio.h>
#define max 5

int a[max];
int rear = -1;
int front = -1;

// Enqueue function
void enq(int item) {
    if ((rear + 1) % max == front) {
        printf("Queue is full\n");
    } else {
        if (front == -1 && rear == -1) { // First element
            front = 0;
            rear = 0;
        } else {
            rear = (rear + 1) % max;
        }
        a[rear] = item;
    }
}

// Dequeue function
void deq() {
    if (front == -1) {
        printf("Queue is empty\n");
    } else {
        int item = a[front];
        printf("Deleted: %d\n", item);
        if (front == rear) { // Only one element
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % max;
        }
    }
}

// Display function
void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue: ");
    int i = front;
    while (1) {
        printf("%d ", a[i]);
        if (i == rear) break;
        i = (i + 1) % max;
    }
    printf("\n");
}

int main() {
    int ch, item;
    while (1) {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter item: ");
                scanf("%d", &item);
                enq(item);
                break;
            case 2:
                deq();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}