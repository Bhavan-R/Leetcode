
#include <stdio.h>
#include <string.h>

#define INF 0x3F3F3F3F

int minScoreTriangulation(int* values, int valuesSize) {
    int n = valuesSize;
    int dp[51][51];

    memset(dp, 0, sizeof(dp));

    for (int len = 2; len < n; len++) {
        for (int i = 0; i < n - len; i++) {
            int j = i + len;
            dp[i][j] = INF;

            for (int k = i + 1; k < j; k++) {
                int score = dp[i][k] + dp[k][j]
                          + values[i] * values[k] * values[j];

                if (score < dp[i][j]) {
                    dp[i][j] = score;
                }
            }
        }
    }

    return dp[0][n - 1];
}

int main() {
    int n;
    scanf("%d", &n);

    int values[50];

    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }

    printf("%d\n", minScoreTriangulation(values, n));

    return 0;
}
