class Solution(object):
    def maxArea(self, mat):
        """
        :type mat: List[List[int]]
        :rtype: int
        """
        m = len(mat)
        n = len(mat[0])
        dp = [[0] * n for _ in range(m)]
        maxk = 0

        for i in range(m):
            for j in range(n):
                if mat[i][j] == 1:
                    if i == 0 or j == 0:
                        dp[i][j] = 1
                    else:
                        dp[i][j] = min(dp[i-1][j] , dp[i][j-1],dp[i-1][j-1]) + 1
                    if dp[i][j] > maxk:
                        maxk = dp[i][j]
                else:
                    dp[i][j] = 0

        def feasible(k):
            m0 = None
            n0 = None
            for i in range(k - 1, m):
                row = dp[i]
                for j in range(k - 1, n):
                    if row[j] >= k:
                        if m0 is None or i < m0:
                            m0 = i
                        if n0 is None or j < n0:
                            n0 = j
            if m0 is None:
                return False

            limit_i = m0 + k - 1
            limit_j = n0 + k - 1
            for i in range(k - 1, m):
                row = dp[i]
                for j in range(k - 1, n):
                    if row[j] >= k:
                        if i > limit_i or j > limit_j:
                            return True
            return False

        lo, hi = 1, maxk
        ans = 0
        while lo <= hi:
            mid = (lo + hi) // 2
            if feasible(mid):
                ans = mid
                lo = mid + 1
            else:
                hi = mid - 1

        return ans * ans
        