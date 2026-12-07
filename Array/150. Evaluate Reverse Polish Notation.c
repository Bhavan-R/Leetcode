#include <stdio.h>
#include <stdlib.h>

int evalRPN(char** tokens, int tokensSize) {
    int* stack = (int*)malloc(tokensSize * sizeof(int));
    int top = -1;

    for (int i = 0; i < tokensSize; i++) {
        char* token = tokens[i];

        if ((token[0] == '+' || token[0] == '-' ||
             token[0] == '*' || token[0] == '/') && token[1] == '\0') {

            int b = stack[top--];
            int a = stack[top--];

            if (token[0] == '+') stack[++top] = a + b;
            else if (token[0] == '-') stack[++top] = a - b;
            else if (token[0] == '*') stack[++top] = a * b;
            else if (token[0] == '/') stack[++top] = a / b;

        } else {
            stack[++top] = atoi(token);
        }
    }

    int result = stack[top];
    free(stack);

    return result;
}

int main() {
    int n;
    scanf("%d", &n);

    char** tokens = (char**)malloc(n * sizeof(char*));

    for (int i = 0; i < n; i++) {
        tokens[i] = (char*)malloc(20 * sizeof(char));
        scanf("%19s", tokens[i]);
    }

    printf("%d\n", evalRPN(tokens, n));

    for (int i = 0; i < n; i++) {
        free(tokens[i]);
    }

    free(tokens);

    return 0;
}