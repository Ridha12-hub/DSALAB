#include <stdio.h>

#define MAX 100

int main() {
    int stack1[MAX], stack2[MAX];
    int top1 = -1, top2 = -1;
    int n, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &stack1[++top1]); // push into stack1
    }

    while (top1 != -1) {
        // Pop from stack1
        temp = stack1[top1--];

        // Move from stack2 back to stack1 if bigger than temp
        while (top2 != -1 && stack2[top2] > temp) {
            stack1[++top1] = stack2[top2--];
        }

        // Push temp into stack2
        stack2[++top2] = temp;
    }

    printf("Sorted stack (top to bottom): ");
    while (top2 != -1) {
        printf("%d ", stack2[top2--]);
    }
    printf("\n");

    return 0;
}