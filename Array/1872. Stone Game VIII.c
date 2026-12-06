#include <stdio.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

int stoneGameVIII(int* stones, int stonesSize) {
    long long pref[stonesSize];

    pref[0] = stones[0];

    for (int i = 1; i < stonesSize; i++) {
        pref[i] = pref[i - 1] + stones[i];
    }

    long long dp = pref[stonesSize - 1];

    for (int i = stonesSize - 2; i >= 1; i--) {
        dp = MAX(dp, pref[i] - dp);
    }

    return (int)dp;
}

int main() {
    int n;
    scanf("%d", &n);

    int stones[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &stones[i]);
    }

    printf("%d", stoneGameVIII(stones, n));

    return 0;
}