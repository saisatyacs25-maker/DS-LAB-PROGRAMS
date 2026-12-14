#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 200

int precedence(char op) {
    switch (op) {
        case '^': return 3;
        case '*': case '/': case '%': return 2;
        case '+': case '-': return 1;
        default: return 0;
    }
}

int is_operator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '%' || c == '^';
}

int main(void) {
    char infix[MAX], stack[MAX], postfix[MAX];
    int top = -1, j = 0, i;
    printf("Enter infix expression (single-letter/digit operands): ");
    if (scanf("%199s", infix) != 1) return 1;

    for (i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];
        if (isalnum((unsigned char)c)) {
            postfix[j++] = c;
        } else if (c == '(') {
            stack[++top] = c;
        } else if (c == ')') {
            while (top >= 0 && stack[top] != '(') postfix[j++] = stack[top--];
            if (top < 0) { printf("Invalid expression: mismatched parentheses.\n"); return 1; }
            top--;
        } else if (is_operator(c)) {
            while (top >= 0 && is_operator(stack[top]) &&
                   (precedence(stack[top]) > precedence(c) ||
                   (precedence(stack[top]) == precedence(c) && c != '^'))) {
                postfix[j++] = stack[top--];
            }
            stack[++top] = c;
        } else {
            printf("Invalid character: %c\n", c);
            return 1;
        }
    }
    while (top >= 0) {
        if (stack[top] == '(') { printf("Invalid expression: mismatched parentheses.\n"); return 1; }
        postfix[j++] = stack[top--];
    }
    postfix[j] = '\0';
    printf("Postfix expression: %s\n", postfix);
    return 0;
}
