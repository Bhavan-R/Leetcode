#include <stdlib.h>

int* separateDigits(int* nums, int numsSize, int* returnSize) {
    int totalDigits = 0;
    
    for (int i = 0; i < numsSize; i++) {
        int temp = nums[i];
        while (temp > 0) {
            totalDigits++;
            temp /= 10;
        }
    }

    int* ans = (int*)malloc(totalDigits * sizeof(int));
    *returnSize = totalDigits;

    int idx = totalDigits - 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        int temp = nums[i];
        while (temp > 0) {
            ans[idx--] = temp % 10;
            temp /= 10;
        }
    }

    return ans;
}