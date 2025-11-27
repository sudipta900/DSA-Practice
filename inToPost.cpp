#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct stack {
    int data;
    struct stack *next;
}*top = NULL;

void push(int x) {
    struct stack *p = (struct stack *)malloc(sizeof(struct stack));
    if (p == NULL) {
        printf("Stack overflow.");
        return;
    }
    p->data = x;
    p->next = top;
    top = p;
}

int pop() {
    if (top == NULL) return -1; // Use appropriate error value
    int x = top->data;
    struct stack *p = top;
    top = top->next;
    free(p);
    return x;
}

int preciOut(char x) {
    if (x == '+' || x == '-') return 1;
    if (x == '*' || x == '/') return 3;
    if (x == '^') return 6;
    if (x == '(') return 7;
    if (x == ')') return 0;
    return -1;
}

int preciIn(char x) {
    if (x == '+' || x == '-') return 2;
    if (x == '*' || x == '/') return 4;
    if (x == '^') return 5;
    if (x == '(') return 0;
    return 0;
}

int isOperand(char x) {
    return !(x == '+' || x == '-' || x == '*' || x == '/' || x == '^' || x == '(' || x == ')');
}

char *inToPost(char *infix) {
    int len = strlen(infix);
    char *postfix = (char *)malloc((len + 1) * sizeof(char));
    int i = 0, j = 0;
    while (infix[i] != '\0') {
        if (isOperand(infix[i])) {
            postfix[j++] = infix[i++];
        } else if (top == NULL || preciIn(top->data) < preciOut(infix[i])) {
            push(infix[i++]);
        } else if (preciIn(top->data) > preciOut(infix[i])) {
            postfix[j++] = pop();
        } else {
            pop(); i++;
        }
    }
    while (top != NULL) postfix[j++] = pop();
    postfix[j] = '\0';
    return postfix;
}

int eval(char *postfix) {
    top = NULL; // Reset the stack
    int x1, x2;
    for (int i = 0; postfix[i] != '\0'; i++) {
        if (isOperand(postfix[i])) {
            push(postfix[i] - '0');
        } else {
            x2 = pop();
            x1 = pop();
            switch (postfix[i]) {
                case '+': push(x1 + x2); break;
                case '-': push(x1 - x2); break;
                case '*': push(x1 * x2); break;
                case '/': push(x1 / x2); break;
            }
        }
    }
    return pop();
}

int main() {
     char *infix = "((a+b)*c)-d^e^f";
     char *postfix = inToPost(infix);
     printf("%s", postfix);

    char *postfi = "35*62/+4-";
    printf("\n%d", eval(postfi));
    return 0;
}

