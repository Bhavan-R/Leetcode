import java.util.Arrays;

public class Solution {
    public int maxStudents(char[][] seats) {
        int m = seats.length;
        int n = seats[0].length;
        
        int[] rowValidity = new int[m];
        for (int i = 0; i < m; i++) {
            int mask = 0;
            for (int j = 0; j < n; j++) {
                if (seats[i][j] == '.') {
                    mask |= (1 << j);
                }
            }
            rowValidity[i] = mask;
        }
        
        int numMasks = 1 << n;
        int[][] dp = new int[m][numMasks];
        for (int i = 0; i < m; i++) {
            Arrays.fill(dp[i], -1);
        }
        
        for (int mask = 0; mask < numMasks; mask++) {
            if ((mask & rowValidity[0]) == mask && (mask & (mask >> 1)) == 0) {
                dp[0][mask] = Integer.bitCount(mask);
            }
        }
        
        for (int i = 1; i < m; i++) {
            for (int mask = 0; mask < numMasks; mask++) {
                if ((mask & rowValidity[i]) != mask || (mask & (mask >> 1)) != 0) {
                    continue;
                }
                
                int currentStudents = Integer.bitCount(mask);
                
                for (int prevMask = 0; prevMask < numMasks; prevMask++) {
                    if (dp[i - 1][prevMask] == -1) {
                        continue;
                    }
                    
                    if ((mask & (prevMask >> 1)) == 0 && (mask & (prevMask << 1)) == 0) {
                        dp[i][mask] = Math.max(dp[i][mask], dp[i - 1][prevMask] + currentStudents);
                    }
                }
            }
        }
        
        int maxStudents = 0;
        for (int mask = 0; mask < numMasks; mask++) {
            maxStudents = Math.max(maxStudents, dp[m - 1][mask]);
        }
        
        return maxStudents;
    }
}