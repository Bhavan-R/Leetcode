
#include <stdio.h>
#include <stdlib.h>

int** shiftGrid(int** grid, int gridSize, int* gridColSize,
                int k, int* returnSize, int** returnColumnSizes) {
    int m = gridSize;
    int n = gridColSize[0];
    int totalElements = m * n;

    k = k % totalElements;

    int** result = (int**)malloc(m * sizeof(int*));
    *returnColumnSizes = (int*)malloc(m * sizeof(int));
    *returnSize = m;

    for (int i = 0; i < m; i++) {
        result[i] = (int*)malloc(n * sizeof(int));
        (*returnColumnSizes)[i] = n;
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int old1DPos = i * n + j;
            int new1DPos = (old1DPos + k) % totalElements;

            int newRow = new1DPos / n;
            int newCol = new1DPos % n;

            result[newRow][newCol] = grid[i][j];
        }
    }

    return result;
}

int main() {
    int m, n, k;
    scanf("%d %d %d", &m, &n, &k);

    int** grid = (int**)malloc(m * sizeof(int*));
    int* colSize = (int*)malloc(m * sizeof(int));

    for (int i = 0; i < m; i++) {
        grid[i] = (int*)malloc(n * sizeof(int));
        colSize[i] = n;

        for (int j = 0; j < n; j++) {
            scanf("%d", &grid[i][j]);
        }
    }

    int returnSize;
    int* returnColumnSizes;

    int** result = shiftGrid(grid, m, colSize, k,
                             &returnSize, &returnColumnSizes);

    for (int i = 0; i < returnSize; i++) {
        for (int j = 0; j < returnColumnSizes[i]; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", result[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < m; i++) {
        free(grid[i]);
        free(result[i]);
    }

    free(grid);
    free(result);
    free(colSize);
    free(returnColumnSizes);

    return 0;
}
