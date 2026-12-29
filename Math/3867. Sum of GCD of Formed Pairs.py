class Solution(object):
    def gcdSum(self, nums):
        n = len(nums)
        prefixGcd = []
        current_max = 0
        
        # Custom iterative Euclidean GCD function
        def get_gcd(a, b):
            while b:
                a, b = b, a % b
            return a

        for num in nums:
            if num > current_max:
                current_max = num
            prefixGcd.append(get_gcd(num, current_max))
            
        prefixGcd.sort()
        
        total_sum = 0
        left, right = 0, n - 1
        while left < right:
            total_sum += get_gcd(prefixGcd[left], prefixGcd[right])
            left += 1
            right -= 1
            
        return total_sum