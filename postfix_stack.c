#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>//for conversions

#define SIZE 100

int stack[SIZE], top = -1;

// Function to push an element onto the stack
void push(int value) {
    stack[++top] = value;
}

// Function to pop an element from the stack
int pop() {
    return stack[top--];
}

// Function to evaluate a postfix expression
int evaluatePostfix(char* exp) {
	int i;
    for ( i = 0; exp[i] != '\0'; i++) {// till 0
        if (isdigit(exp[i])) {// 
            push(exp[i] - '0'); // Convert character to integer
        } else {
            int val2 = pop();
            int val1 = pop();
            switch (exp[i]) {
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
    char exp[] = "53+82-*";
    printf("Postfix Expression: %s\n", exp);
    printf("Result: %d\n", evaluatePostfix(exp));
    return 0;
}
