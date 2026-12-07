#include <stdlib.h>

static int gcd_(int a, int b) {
    while (b) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}
int maxValidSplits(int* nums, int numsSize) {
    int n = numsSize;
    if (n < 2) return 0;

    int *arr = (int*)malloc(sizeof(int) * n);
    int *pre = (int*)malloc(sizeof(int) * n);
    int *suf = (int*)malloc(sizeof(int) * n);

    int best = 0;

    for (int r = -1; r < n; r++) {
        int m = (r == -1) ? n : n - 1;
        if (m < 2) continue;

        int idx = 0;
        for (int k = 0; k < n; k++) {
            if (k == r) continue;
            arr[idx++] = nums[k];
        }

        pre[0] = arr[0];
        for (int i = 1; i < m; i++) pre[i] = gcd_(pre[i - 1], arr[i]);
        
        suf[m - 1] = arr[m - 1];
        for (int i = m - 2; i >= 0; i--) suf[i] = gcd_(suf[i + 1], arr[i]);

        int score = 0;
        for (int i = 0; i < m - 1; i++) {
            if (pre[i] == suf[i + 1]) score++;
        }
        if (score > best) best = score;
    }

    free(arr);
    free(pre);
    free(suf);

    return best;
}