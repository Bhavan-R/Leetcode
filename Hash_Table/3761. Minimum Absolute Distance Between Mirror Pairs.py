class Solution(object):
    def minMirrorPairDistance(self, nums):
        d = {}
        m = float('inf')
        for i, x in enumerate(nums):
            if x in d:
                m = min(m, i - d[x])
            d[int(str(x)[::-1])] = i
        return -1 if m == float('inf') else m