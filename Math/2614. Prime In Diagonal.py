class Solution(object):
    def diagonalPrime(self, nums):
        def p(x):
            if x < 2:
                return False
            for d in range(2, int(x**0.5) + 1):
                if x % d == 0:
                    return False
            return True

        n = len(nums)
        m = 0
        for i in range(n):
            a = nums[i][i]
            b = nums[i][n - i - 1]
            if a > m and p(a):
                m = a
            if b > m and p(b):
                m = b
        return m