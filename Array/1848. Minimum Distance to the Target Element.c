#include <stdio.h>
#include <stdlib.h>

int getMinDistance(int* nums, int numsSize, int target, int start) {
    int minDistance = numsSize;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] == target) {
            int distance = abs(i - start);

            if (distance < minDistance) {
                minDistance = distance;
            }
        }
    }

    return minDistance;
}

int main() {
    int n, target, start;
    scanf("%d", &n);

    int nums[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    scanf("%d %d", &target, &start);

    printf("%d", getMinDistance(nums, n, target, start));

    return 0;
}