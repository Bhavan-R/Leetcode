class Solution(object):
    def minAdjacentSwaps(self, nums, a, b):
        MOD = 10**9 + 7
        count1 = 0
        count2 = 0
        swaps = 0

        for num in nums:
            if num < a:
                swaps += count1 + count2
            elif num <= b:
                swaps += count2
                count1 += 1
            else:
                count2 += 1


        return swaps % MOD