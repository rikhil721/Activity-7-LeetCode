#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int insertPos = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[insertPos++] = nums[i];
        }
    }
    while (insertPos < numsSize) {
        nums[insertPos++] = 0;
    }
}

int main() {
    int n1[] = {0, 1, 0, 3, 12};
    moveZeroes(n1, 5);
    printf("Test 1: ");
    for (int i = 0; i < 5; i++) printf("%d ", n1[i]);
    printf("\n");

    int n2[] = {0};
    moveZeroes(n2, 1);
    printf("Test 2: %d\n", n2[0]);
    return 0;
}