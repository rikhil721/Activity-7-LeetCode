#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isValid(char* s) {
    int n = strlen(s);
    char stack[n + 1];
    int top = -1;
    for (int i = 0; i < n; i++) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') {
            stack[++top] = c;
        } else {
            if (top == -1) return false;
            char open = stack[top--];
            if ((c == ')' && open != '(') ||
                (c == '}' && open != '{') ||
                (c == ']' && open != '[')) {
                return false;
            }
        }
    }
    return top == -1;
}

int main() {
    if (isValid("()[]{}")) {
        printf("Test 1: true\n");
    } else {
        printf("Test 1: false\n");
    }

    if (isValid("([)]")) {
        printf("Test 2: true\n");
    } else {
        printf("Test 2: false\n");
    }
    
    return 0;
}