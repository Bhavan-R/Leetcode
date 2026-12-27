import math

class Solution(object):
    def numberOfSets(self, n, k):
        """
        :type n: int
        :type k: int
        :rtype: int
        """
        MOD = 10**9 + 7
        total_points = n + k - 1
        choose_k = 2 * k
        
        if choose_k > total_points:
            return 0
            
        # Compute combinations nCr = n! / (r! * (n - r)!)
        num = math.factorial(total_points)
        den = math.factorial(choose_k) * math.factorial(total_points - choose_k)
        
        return (num // den) % MOD