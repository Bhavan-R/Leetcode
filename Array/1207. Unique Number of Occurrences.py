from collections import Counter

class Solution(object):
    def uniqueOccurrences(self, arr):
        """
        :type arr: List[int]
        :rtype: bool
        """
        # Count frequencies of each number
        counts = Counter(arr).values()
        
        # If the number of unique frequencies equals the total frequency count, all are unique
        return len(counts) == len(set(counts))