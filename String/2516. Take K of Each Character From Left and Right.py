class Solution(object):
    def takeCharacters(self, s, k):
        c = [0, 0, 0]
        for x in s:
            c[ord(x) - 97] += 1
        if min(c) < k:
            return -1
        m = 0
        l = 0
        for r, x in enumerate(s):
            c[ord(x) - 97] -= 1
            while c[ord(x) - 97] < k:
                c[ord(s[l]) - 97] += 1
                l += 1
            if r - l + 1 > m:
                m = r - l + 1
        return len(s) - m