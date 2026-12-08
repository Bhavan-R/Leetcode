from collections import Counter

class Solution(object):
    def uncommonFromSentences(self, s1, s2):
        """
        :type s1: str
        :type s2: str
        :rtype: List[str]
        """
        # Count frequencies of all words in both sentences combined
        counts = Counter(s1.split() + s2.split())
        
        # Return words that appear exactly once
        return [word for word, count in counts.items() if count == 1]