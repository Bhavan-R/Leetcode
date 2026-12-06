#include <stdio.h>
#include <stdlib.h>

int cmp(const void* a, const void* b) {
    int x = *(int*)a;
    int y = *(int*)b;
    return (x > y) - (x < y);
}

int findShortestSubArray(int* nums, int numsSize) {
    int* arr = (int*)malloc(numsSize * sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        arr[i] = nums[i];
    }

    qsort(arr, numsSize, sizeof(int), cmp);

    int degree = 1;
    int count = 1;

    for (int i = 1; i < numsSize; i++) {
        if (arr[i] == arr[i - 1]) {
            count++;
        } else {
            count = 1;
        }

        if (count > degree) {
            degree = count;
        }
    }

    int ans = numsSize;

    for (int i = 0; i < numsSize; ) {
        int j = i;

        while (j < numsSize && arr[j] == arr[i]) {
            j++;
        }

        if (j - i == degree) {
            int first = -1;
            int last = -1;

            for (int k = 0; k < numsSize; k++) {
                if (nums[k] == arr[i]) {
                    if (first == -1) {
                        first = k;
                    }
                    last = k;
                }
            }

            int len = last - first + 1;

            if (len < ans) {
                ans = len;
            }
        }

        i = j;
    }

    free(arr);
    return ans;
}

int main() {
    int n;
    scanf("%d", &n);

    int nums[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    printf("%d\n", findShortestSubArray(nums, n));

    return 0;
}