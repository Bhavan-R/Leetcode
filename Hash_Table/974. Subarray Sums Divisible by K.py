class Solution(object):
    def subarraysDivByK(self, nums, k):
        c = {0: 1}
        p = 0
        a = 0
        for x in nums:
            p = (p + x) % k
            a += c.get(p, 0)
            c[p] = c.get(p, 0) + 1
        return a