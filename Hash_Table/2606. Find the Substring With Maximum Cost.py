class Solution(object):
    def maximumCostSubstring(self, s, chars, vals):
        m = {c: v for c, v in zip(chars, vals)}
        a = 0
        b = 0
        for c in s:
            v = m.get(c, ord(c) - ord('a') + 1)
            a = max(0, a + v)
            b = max(b, a)
        return b