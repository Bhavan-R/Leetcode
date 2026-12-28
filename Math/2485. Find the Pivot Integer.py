class Solution(object):
    def pivotInteger(self, n):
        t = n * (n + 1) // 2
        x = int(t ** 0.5)
        if x * x == t:
            return x
        return -1