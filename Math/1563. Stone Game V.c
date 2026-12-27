#include <stdio.h>
#include <stdlib.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

int dp[501][501];
int left_max[501][501];
int right_max[501][501];
int prefix[502];

int stoneGameV(int* stoneValue, int stoneValueSize) {
    int n = stoneValueSize;

    prefix[0] = 0;
    for (int i = 0; i < n; i++) {
        prefix[i + 1] = prefix[i] + stoneValue[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            dp[i][j] = 0;
            left_max[i][j] = 0;
            right_max[i][j] = 0;
        }
    }

    for (int i = 0; i < n; i++) {
        left_max[i][i] = stoneValue[i];
        right_max[i][i] = stoneValue[i];
    }

    for (int len = 2; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            int mid = i;

            for (int k = i; k < j; k++) {
                int left_sum = prefix[k + 1] - prefix[i];
                int right_sum = prefix[j + 1] - prefix[k + 1];

                if (left_sum < right_sum) {
                    dp[i][j] = MAX(dp[i][j], left_sum + dp[i][k]);
                } else if (left_sum > right_sum) {
                    dp[i][j] = MAX(dp[i][j], right_sum + dp[k + 1][j]);
                } else {
                    int choose_left = left_sum + dp[i][k];
                    int choose_right = right_sum + dp[k + 1][j];
                    dp[i][j] = MAX(dp[i][j], MAX(choose_left, choose_right));
                }
            }

            left_max[i][j] = MAX(left_max[i][j - 1], dp[i][j] + prefix[j + 1] - prefix[i]);
            right_max[i][j] = MAX(right_max[i + 1][j], dp[i][j] + prefix[j + 1] - prefix[i]);
        }
    }

    return dp[0][n - 1];
}