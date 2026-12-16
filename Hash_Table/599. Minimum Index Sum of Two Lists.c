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