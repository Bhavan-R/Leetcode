class Solution(object):
    def countValidSubarrays(self, nums, x):
        count = 0
        n = len(nums)

        for i in range(n):
            current_sum = 0
            for j in range(i, n):
                current_sum += nums[j]

                if current_sum % 10 == x:
                    temp = current_sum
                    while temp >= 10 :
                        temp //= 10
                    if temp == x:
                        count += 1

        return count     
        