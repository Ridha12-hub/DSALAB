#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int Que[MAX], f = -1, r = -1;

// Enqueue
void EnQ(int val) {
    if (r == MAX - 1) {
        printf("Queue is full\n");
        return;
    }
    if (f == -1)
        f = 0;
    Que[++r] = val;
}

// Dequeue
int DeQ() {
    if (f == -1 || f > r) {
        printf("Empty Queue\n");
        return -1;
    }
    return Que[f++];
}

// Display
void display() {
    if (f == -1 || f > r) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue Elements: ");
    for (int i = f; i <= r; i++)
        printf("%d ", Que[i]);
    printf("\n");
}

// Reverse queue
void revQ() {
    if (f == -1 || f > r) {
        printf("Queue is empty, cannot reverse\n");
        return;
    }
    int stack[MAX];
    int top = -1;

    // Dequeue all elements into stack
    while (f <= r) {
        stack[++top] = DeQ();
    }

    // Reset queue
    f = 0;
    r = -1;

    // Enqueue back from stack (reversed order)
    while (top != -1) {
        EnQ(stack[top--]);
    }
}

int main() {
    int ch, val;
    while (1) {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Reverse Queue  5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                EnQ(val);
                break;
            case 2:
                val = DeQ();
                if (val != -1)
                    printf("Deleted: %d\n", val);
                break;
            case 3:
                display();
                break;
            case 4:
                revQ();
                printf("Queue reversed.\n");
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
}