class Solution(object):
    def stoneGameII(self, piles):
        """
        :type piles: List[int]
        :rtype: int
        """
        n = len(piles)
        suffix_sum = [0] * (n + 1)
        for i in range(n - 1, -1, -1):
            suffix_sum[i] = suffix_sum[i + 1] + piles[i]

        memo = {}

        def dp(i, m):
            if i >= n:
                return 0
            if i + 2 * m >= n:
                return suffix_sum[i]
            key = (i, m)
            if key in memo:
                return memo[key]
            best = 0
            for x in range(1, 2 * m + 1):
                best = max(best, suffix_sum[i] - dp(i + x, max(m, x)))
            memo[key] = best
            return best

        return dp(0, 1)