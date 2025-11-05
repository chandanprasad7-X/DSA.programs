#include <stdio.h>
#include <ctype.h>

#define SIZE 100

int stack[SIZE];
int top = -1;

void push(int value) {
    top++;
    stack[top] = value;
}

int pop() {
    int value = stack[top];
    top--;
    return value;
}

int evaluatePostfix(char* exp) {
    int i = 0;
    char ch;
    int val1, val2, result;

    while ((ch = exp[i]) != '\0') {
        if (isdigit(ch)) {
            push(ch - '0');
        } else {
            val2 = pop();
            val1 = pop();
            switch (ch) {
                case '+': result = val1 + val2; break;
                case '-': result = val1 - val2; break;
                case '*': result = val1 * val2; break;
                case '/': result = val1 / val2; break;
            }
            push(result);
        }
        i++;
    }

    return pop();
}

int main() {
    char expression[] = "53+82-*";
    printf("Postfix Expression: %s\n", expression);
    int result = evaluatePostfix(expression);
    printf("Result = %d\n", result);
    return 0;
}
