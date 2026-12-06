class Solution(object):
    def stoneGameIII(self, stoneValue):
        """
        :type stoneValue: List[int]
        :rtype: str
        """
        n = len(stoneValue)
        dp = [0] * (n + 1)

        for i in range(n - 1, -1, -1):
            max_diff = float('-inf')
            current_stones = 0
            
            for k in range(1, 4):
                if i + k <= n:
                    current_stones += stoneValue[i + k - 1]
                    max_diff = max(max_diff, current_stones - dp[i + k])
            
            dp[i] = max_diff

        if dp[0] > 0:
            return "Alice"
        elif dp[0] < 0:
            return "Bob"
        else:
            return "Tie"