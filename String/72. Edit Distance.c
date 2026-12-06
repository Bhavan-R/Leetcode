int minDistance(char* word1, char* word2) {
    int m = strlen(word1);
    int n = strlen(word2);
    
    int dp[m + 1][n + 1];
    
    for (int i = 0; i <= m; i++) {
        dp[i][0] = i;
    }
    for (int j = 0; j <= n; j++) {
        dp[0][j] = j;
    }
    
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (word1[i - 1] == word2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            } else {
                int insert_op = dp[i][j - 1];
                int delete_op = dp[i - 1][j];
                int replace_op = dp[i - 1][j - 1];
                
                int min_op = insert_op < delete_op ? insert_op : delete_op;
                min_op = min_op < replace_op ? min_op : replace_op;
                
                dp[i][j] = 1 + min_op;
            }
        }
    }
    
    return dp[m][n];
}
