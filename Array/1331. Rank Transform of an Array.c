
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int value;
    int index;
} Element;

int compare(const void* a, const void* b) {
    int valA = ((Element*)a)->value;
    int valB = ((Element*)b)->value;

    if (valA < valB) return -1;
    if (valA > valB) return 1;

    return 0;
}

int* arrayRankTransform(int* arr, int arrSize, int* returnSize) {
    *returnSize = arrSize;

    int* result = (int*)malloc(arrSize * sizeof(int));

    if (arrSize == 0) {
        return result;
    }

    Element* elements = (Element*)malloc(arrSize * sizeof(Element));

    for (int i = 0; i < arrSize; i++) {
        elements[i].value = arr[i];
        elements[i].index = i;
    }

    qsort(elements, arrSize, sizeof(Element), compare);

    int rank = 1;
    result[elements[0].index] = rank;

    for (int i = 1; i < arrSize; i++) {
        if (elements[i].value != elements[i - 1].value) {
            rank++;
        }

        result[elements[i].index] = rank;
    }

    free(elements);
    return result;
}

int main() {
    int n;
    scanf("%d", &n);

    int* arr = (int*)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int returnSize;
    int* result = arrayRankTransform(arr, n, &returnSize);

    for (int i = 0; i < returnSize; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", result[i]);
    }

    printf("\n");

    free(arr);
    free(result);

    return 0;
}
