class Solution(object):
    def resultingString(self, s):
        a = []
        for c in s:
            if a and abs(ord(a[-1]) - ord(c)) in (1, 25):
                a.pop()
            else:
                a.append(c)
        return "".join(a)