#include <stdio.h>
#include <string.h>

void reverseString(char* s, int sSize) {
    int left = 0, right = sSize - 1;
    while (left < right) {
        char temp = s[left];
        s[left++] = s[right];
        s[right--] = temp;
    }
}

int main() {
    char s1[] = "hello";

    reverseString(s1, strlen(s1));

    printf("Test 1: %s\n", s1);

    
    char s2[] = "A";

    reverseString(s2, strlen(s2));

    printf("Test 2: %s\n", s2);

    return 0;
}