class Solution:
    def minInitialStrength(self, monsters: list[int], boosts: list[list[int]]) -> int:
        n = len(monsters)
        d = [0] * (n + 1)

        for l, r, v in boosts:
            d[l] += v
            d[r + 1] -= v

        b = [0] * n
        c = 0
        for i in range(n):
            c += d[i]
            b[i] = c

        def ok(s: int) -> bool:
            x = s
            for i in range(n):
                if x + b[i] < monsters[i]:
                    return False
                x = max (0, x - monsters[i])
            return True

        l = 0
        r = sum(monsters)
        a = r

        while l <= r:
            m = (l + r) // 2
            if ok (m):
                a = m
                r = m - 1
            else :
                l = m + 1

        return a
        