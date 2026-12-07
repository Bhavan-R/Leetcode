class Solution(object):
    def findMissingElements(self, nums):
        s = set(nums)
        mn = min(nums)
        mx = max(nums)
        return [i for i in range(mn, mx + 1) if i not in s]