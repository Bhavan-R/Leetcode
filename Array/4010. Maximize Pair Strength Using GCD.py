class Solution:
    def maxPairStrength(self, nums: list[int]) -> int:
        ans = 0
        n = len(nums)
        for i in range(n):
            for j in range(i + 1, n):
                g = gcd(nums[i], nums[j])
                val = (nums[i] * nums[j]) // (g * g)
                if val > ans:
                    ans = val
        return ans
        