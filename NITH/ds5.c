#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int val) {
    if (top < MAX - 1)
        stack[++top] = val;
    else
        printf("Stack overflow\n");
}

int pop() {
    if (top >= 0)
        return stack[top--];
    else {
        printf("Stack underflow\n");
        return 0;
    }
}

int evaluatePostfix(char* expr) {
    int i;
    for (i = 0; expr[i] != '\0'; i++) {
        if (isdigit(expr[i])) {
            push(expr[i] - '0'); 
        } else if (expr[i] == ' ') {
            continue; 
        } else {
            int val2 = pop();
            int val1 = pop();
            switch (expr[i]) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
    }
    return pop();
}

int main() {
    char expr[MAX];
    printf("Enter postfix expression (single-digit operands, space separated): ");
    fgets(expr, MAX, stdin);
    expr[strcspn(expr, "\n")] = 0; 

    int result = evaluatePostfix(expr);
    printf("Result: %d\n", result);
    return 0;
}