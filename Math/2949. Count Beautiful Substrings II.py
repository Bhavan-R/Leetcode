class Solution(object):
    def beautifulSubstrings(self, s, k):
        l = 1
        while (l * l) % k != 0:
            l += 1
        m = 2 * l

        v = set("aeiou")
        p = 0
        c = {(0, m - 1): 1}
        a = 0

        for i, ch in enumerate(s):
            p += 1 if ch in v else -1
            r = i % m
            a += c.get((p, r), 0)
            c[(p, r)] = c.get((p, r), 0) + 1

        return a