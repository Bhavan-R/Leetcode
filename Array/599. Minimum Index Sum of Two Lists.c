#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** findRestaurant(char** list1, int list1Size, char** list2, int list2Size, int* returnSize) {
    char** result = (char**)malloc(list1Size * sizeof(char*));
    int minSum = 2001;
    *returnSize = 0;

    for (int i = 0; i < list1Size; i++) {
        for (int j = 0; j < list2Size; j++) {
            if (strcmp(list1[i], list2[j]) == 0) {
                int sum = i + j;

                if (sum < minSum) {
                    minSum = sum;
                    *returnSize = 0;
                    result[(*returnSize)++] = list1[i];
                } else if (sum == minSum) {
                    result[(*returnSize)++] = list1[i];
                }
            }
        }
    }

    return result;
}

int main() {
    int n, m;
    scanf("%d", &n);

    char** list1 = (char**)malloc(n * sizeof(char*));

    for (int i = 0; i < n; i++) {
        list1[i] = (char*)malloc(101 * sizeof(char));
        scanf("%100s", list1[i]);
    }

    scanf("%d", &m);

    char** list2 = (char**)malloc(m * sizeof(char*));

    for (int i = 0; i < m; i++) {
        list2[i] = (char*)malloc(101 * sizeof(char));
        scanf("%100s", list2[i]);
    }

    int returnSize;
    char** result = findRestaurant(list1, n, list2, m, &returnSize);

    for (int i = 0; i < returnSize; i++) {
        printf("%s\n", result[i]);
    }

    free(result);

    for (int i = 0; i < n; i++) {
        free(list1[i]);
    }
    free(list1);

    for (int i = 0; i < m; i++) {
        free(list2[i]);
    }
    free(list2);

    return 0;
}