class Solution(object):
    def distributeCandies(self, candies, num_people):
        res = [0] * num_people
        i = 0
        c = 1
        
        while candies > 0:
            give = min(candies, c)
            res[i % num_people] += give
            candies -= give
            c += 1
            i += 1
            
        return res