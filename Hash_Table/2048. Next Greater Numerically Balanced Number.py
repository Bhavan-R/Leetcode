class Solution(object):
    def nextBeautifulNumber(self, n):
        x = n + 1
        while True:
            s = str(x)
            if all(s.count(c) == int(c) for c in set(s)):
                return x
            x += 1