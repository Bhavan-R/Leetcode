class Solution(object):
    def mostCommonWord(self, paragraph, banned):
        import re

        a = re.findall(r'[a-zA-Z]+', paragraph.lower())
        b = set(banned)
        d = {}

        for x in a:
            if x not in b:
                d[x] = d.get(x, 0) + 1

        return max(d, key=d.get)