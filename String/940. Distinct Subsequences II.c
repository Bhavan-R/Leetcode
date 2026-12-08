int distinctSubseqII(char* s) {
    const long long MOD = 1000000007;
    long long dp[26] = {0};
    
    for (int i = 0; s[i] != '\0'; i++) {
        int c = s[i] - 'a';
        long long total = 1;
        
        for (int j = 0; j < 26; j++)
            total = (total + dp[j]) % MOD;
        
        dp[c] = total;
    }
    
    long long ans = 0;
    for (int i = 0; i < 26; i++)
        ans = (ans + dp[i]) % MOD;
    
    return (int)ans;
}