class Solution(object):
    def maximumSum(self, nums):
        d = {}
        m = -1
        for x in nums:
            s = sum(int(c) for c in str(x))
            if s in d:
                m = max(m, d[s] + x)
                d[s] = max(d[s], x)
            else:
                d[s] = x
        return m