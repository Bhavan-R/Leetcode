class Solution(object):
    def maxPalindromes(self, s, k):
        n = len(s)
        d = [0] * (n + 1)
        p = [[False] * n for _ in range(n)]

        for i in range(n - 1, -1, -1):
            for j in range(i, n):
                if s[i] == s[j] and (j - i < 2 or p[i + 1][j - 1]):
                    p[i][j] = True

        for i in range(n):
            d[i + 1] = d[i]
            for j in range(i + 1):
                if i - j + 1 >= k and p[j][i]:
                    d[i + 1] = max(d[i + 1], d[j] + 1)

        return d[n]