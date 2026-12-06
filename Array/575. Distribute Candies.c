#include <stdio.h>
#include <stdlib.h>

int cmp(const void* a, const void* b) {
    return (*(int*)a > *(int*)b) - (*(int*)a < *(int*)b);
}

int distributeCandies(int* candyType, int candyTypeSize) {
    qsort(candyType, candyTypeSize, sizeof(int), cmp);

    int uniqueTypes = 1;
    int maxAllowed = candyTypeSize / 2;

    for (int i = 1; i < candyTypeSize; i++) {
        if (uniqueTypes == maxAllowed) {
            return maxAllowed;
        }

        if (candyType[i] != candyType[i - 1]) {
            uniqueTypes++;
        }
    }

    return uniqueTypes < maxAllowed ? uniqueTypes : maxAllowed;
}

int main() {
    int n;
    scanf("%d", &n);

    int candyType[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &candyType[i]);
    }

    printf("%d\n", distributeCandies(candyType, n));

    return 0;
}