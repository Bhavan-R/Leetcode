class Solution(object):
    def maxFrequencyElements(self, nums):
        d = {}
        for x in nums:
            d[x] = d.get(x, 0) + 1
        m = max(d.values())
        s = 0
        for v in d.values():
            if v == m:
                s += v
        return s