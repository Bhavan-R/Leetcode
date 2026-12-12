from collections import Counter


class Solution(object):

    def smallestPalindrome(self, s):
        counts = Counter(s)
        half = []
        mid = ""
        for char, count in counts.items():
            if count % 2 == 1:
                mid = char
            half.append(char * (count // 2))
        first_half = "".join(sorted("".join(half)))
        return first_half + mid + first_half[::-1]