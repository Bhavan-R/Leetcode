class Solution(object):
    def maxProduct(self, nums):
        a = sorted(nums)
        b = 10**5
        c = a[-1] * a[-2] * b
        d = a[0] * a[1] * b
        e = a[0] * a[-1] * (-b)
        return max(c, d, e)