#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    *returnSize = 2;
    int* res = (int*)malloc(2 * sizeof(int));
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                res[0] = i;
                res[1] = j;
                return res;
            }
        }
    }
    *returnSize = 0;
    return NULL;
}

int main() {
    int size;
    int nums1[] = {2, 7, 11, 15};
    int* r1 = twoSum(nums1, 4, 9, &size);

    printf("Test 1: [%d, %d]\n", r1[0], r1[1]);

    free(r1);

    int nums2[] = {-3, 4, 3, 90};
    int* r2 = twoSum(nums2, 4, 0, &size);

    printf("Test 2: [%d, %d]\n", r2[0], r2[1]);

    free(r2);

    return 0;
}