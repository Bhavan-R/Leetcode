int countCommas(int n) {
    int ans = 0;
    long long low = 1000;
    int k = 1;

    while (n >= low) {
        long long next = low * 1000;
        long long cnt = (n < next ? n : next - 1) - low + 1;
        ans += cnt * k;
        low = next;
        k++;
    }

    return ans;
}