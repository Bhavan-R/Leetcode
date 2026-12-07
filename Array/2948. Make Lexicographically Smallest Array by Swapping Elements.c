#include <stdlib.h>

typedef struct {
    int value;
    int index;
} Pair;

int comparePair(const void *a, const void *b) {
    Pair *p1 = (Pair *)a;
    Pair *p2 = (Pair *)b;

    if (p1->value != p2->value)
        return (p1->value > p2->value) - (p1->value < p2->value);

    return p1->index - p2->index;
}

int compareInt(const void *a, const void *b) {
    return (*(int *)a > *(int *)b) - (*(int *)a < *(int *)b);
}

int* lexicographicallySmallestArray(int* nums, int numsSize, int limit, int* returnSize) {
    *returnSize = numsSize;

    Pair *arr = malloc(numsSize * sizeof(Pair));

    for (int i = 0; i < numsSize; i++) {
        arr[i].value = nums[i];
        arr[i].index = i;
    }

    qsort(arr, numsSize, sizeof(Pair), comparePair);

    int *ans = malloc(numsSize * sizeof(int));
    int start = 0;

    while (start < numsSize) {
        int end = start;

        while (end + 1 < numsSize &&
               arr[end + 1].value - arr[end].value <= limit) {
            end++;
        }

        int size = end - start + 1;
        int *indices = malloc(size * sizeof(int));

        for (int i = 0; i < size; i++)
            indices[i] = arr[start + i].index;

        qsort(indices, size, sizeof(int), compareInt);

        for (int i = 0; i < size; i++)
            ans[indices[i]] = arr[start + i].value;

        free(indices);
        start = end + 1;
    }

    free(arr);
    return ans;
}
