#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return (*(int*)a > *(int*)b) - (*(int*)a < *(int*)b);
}

int findLHS(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof(int), cmp);

    int ans = 0;
    int i = 0;

    while (i < numsSize) {
        int j = i;

        while (j < numsSize && nums[j] == nums[i])
            j++;

        int k = j;

        while (k < numsSize && nums[k] == nums[i] + 1)
            k++;

        if (k > j)
            ans = ans > (k - i) ? ans : (k - i);

        i = j;
    }

    return ans;
}