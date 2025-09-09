#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int top = -1;
#define max 100
char ops[max];
int vals[max];
int topv = -1;

void push(char c) {
    ops[++top] = c;
}
char pop() {
    return ops[top--];
}
void pushv(int v) {
    vals[++topv] = v;
}
int popv() {
    return vals[topv--];
}

int pre(char c) {
    if (c == '^') return 3;
    else if (c == '*' || c == '/') return 2;
    else if (c == '+' || c == '-') return 1;
    else return 0;
}

int ev(char postfix[]) {
    int stack[100];
    int t = -1;
    int v1, v2, i;
    for (i = 0; postfix[i] != '\0'; i++) {
        char c = postfix[i];
        if (isdigit(c)) {
            stack[++t] = c - '0';
        } else {
            v2 = stack[t--];
            v1 = stack[t--];
            switch (c) {
                case '+': stack[++t] = v1 + v2; break;
                case '-': stack[++t] = v1 - v2; break;
                case '*': stack[++t] = v1 * v2; break;
                case '/': stack[++t] = v1 / v2; break;
            }
        }
    }
    return stack[t];
}

int main() {
    char infix[max], postfix[max];
    int i = 0, j = 0;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    while (infix[i] != '\0') {
        if (infix[i] == '(') {
            push(infix[i]);
        } else if (infix[i] == ')') {
            while (top != -1 && ops[top] != '(') {
                postfix[j++] = pop();
            }
            if (top != -1) pop(); // pop the '('
        } else if (isalnum(infix[i])) {
            postfix[j++] = infix[i];
        } else {
            while (top != -1 && pre(infix[i]) <= pre(ops[top])) {
                postfix[j++] = pop();
            }
            push(infix[i]);
        }
        i++;
    }

    while (top != -1) {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';

    printf("Postfix: %s\n", postfix);
    int result = ev(postfix);
    printf("Evaluation result: %d\n", result);

    return 0;
}

