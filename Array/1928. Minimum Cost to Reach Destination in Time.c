#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define INF 0x3F3F3F3F

int minCost(int maxTime, int** edges, int edgesSize,
            int* edgesColSize, int* passingFees,
            int passingFeesSize) {
    int n = passingFeesSize;

    int dp[maxTime + 1][n];
    memset(dp, 0x3f, sizeof(dp));

    dp[0][0] = passingFees[0];
    int min_total_cost = INF;

    for (int t = 0; t <= maxTime; t++) {
        for (int i = 0; i < edgesSize; i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            int time = edges[i][2];

            if (t + time <= maxTime) {
                if (dp[t][u] != INF &&
                    dp[t][u] + passingFees[v] < dp[t + time][v]) {
                    dp[t + time][v] =
                        dp[t][u] + passingFees[v];
                }

                if (dp[t][v] != INF &&
                    dp[t][v] + passingFees[u] < dp[t + time][u]) {
                    dp[t + time][u] =
                        dp[t][v] + passingFees[u];
                }
            }
        }
    }

    for (int t = 0; t <= maxTime; t++) {
        if (dp[t][n - 1] < min_total_cost) {
            min_total_cost = dp[t][n - 1];
        }
    }

    return min_total_cost == INF ? -1 : min_total_cost;
}

int main() {
    int n, m, maxTime;
    scanf("%d %d %d", &n, &m, &maxTime);

    int** edges = malloc(m * sizeof(int*));
    int* edgesColSize = malloc(m * sizeof(int));

    for (int i = 0; i < m; i++) {
        edges[i] = malloc(3 * sizeof(int));
        edgesColSize[i] = 3;

        scanf("%d %d %d",
              &edges[i][0],
              &edges[i][1],
              &edges[i][2]);
    }

    int* passingFees = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++) {
        scanf("%d", &passingFees[i]);
    }

    printf("%d", minCost(maxTime, edges, m,
                         edgesColSize, passingFees, n));

    for (int i = 0; i < m; i++) {
        free(edges[i]);
    }

    free(edges);
    free(edgesColSize);
    free(passingFees);

    return 0;
}