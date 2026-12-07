
#include <stdio.h>
#include <stdlib.h>

int numEquivDominoPairs(int** dominoes, int dominoesSize, int* dominoesColSize) {
    int count[100] = {0};
    int pairs = 0;

    for (int i = 0; i < dominoesSize; i++) {
        int a = dominoes[i][0];
        int b = dominoes[i][1];

        int key = (a < b) ? (a * 10 + b) : (b * 10 + a);

        pairs += count[key];
        count[key]++;
    }

    return pairs;
}

int main() {
    int n;
    scanf("%d", &n);

    int** dominoes = (int**)malloc(n * sizeof(int*));
    int* colSize = (int*)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++) {
        dominoes[i] = (int*)malloc(2 * sizeof(int));
        colSize[i] = 2;

        scanf("%d %d", &dominoes[i][0], &dominoes[i][1]);
    }

    printf("%d\n", numEquivDominoPairs(dominoes, n, colSize));

    for (int i = 0; i < n; i++) {
        free(dominoes[i]);
    }

    free(dominoes);
    free(colSize);

    return 0;
}
