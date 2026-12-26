class Solution(object):
    def countNumbersWithUniqueDigits(self, n):
        if n == 0:
            return 1
        r = 10
        u = 9
        a = 9
        while n > 1 and a > 0:
            u *= a
            r += u
            a -= 1
            n -= 1
        return r