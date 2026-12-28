#include <stdlib.h>

static long long gcdll(long long a, long long b) {
    while (b) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

static long long lcmll(long long a, long long b, long long cap) {
    long long g = gcdll(a, b);
    long long res = a / g;
    if (res > cap / b) return cap + 1;
    res *= b;
    return res;
}

long long findKthSmallest(int* coins, int coinsSize, int k) {
    long long lo = 1, hi = 1;
    for (int i = 0; i < coinsSize; i++) {
        if ((long long)coins[i] < hi) continue;
        hi = coins[i];
    }
    hi = (long long)hi * k;

    int n = coinsSize;
    int subsets = 1 << n;
    long long *lcmArr = (long long*)malloc(sizeof(long long) * subsets);
    int *bits = (int*)malloc(sizeof(int) * subsets);
    lcmArr[0] = 1;
    bits[0] = 0;

    while (lo < hi) {
        long long mid = lo + (hi - lo) / 2;

        for (int mask = 1; mask < subsets; mask++) {
            int lsb = mask & (-mask);
            int idx = 0;
            while ((1 << idx) != lsb) idx++;
            int prevMask = mask ^ lsb;
            bits[mask] = bits[prevMask] + 1;
            long long l = lcmll(lcmArr[prevMask], coins[idx], mid);
            lcmArr[mask] = l;
        }

        long long count = 0;
        for (int mask = 1; mask < subsets; mask++) {
            long long l = lcmArr[mask];
            if (l > mid) continue;
            long long c = mid / l;
            if (bits[mask] % 2 == 1) count += c;
            else count -= c;
        }

        if (count >= k) {
            hi = mid;
        } else {
            lo = mid + 1;
        }
    }

    free(lcmArr);
    free(bits);

    return lo;
    
}