int numTrees(int n) {
    long long G[20] = {0};
    G[0] = 1;
    G[1] = 1;

    for (int i = 2; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            G[i] += G[j - 1] * G[i - j];
        }
    }

    return (int)G[n];
}