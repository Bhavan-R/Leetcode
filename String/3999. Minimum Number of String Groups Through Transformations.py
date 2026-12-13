class Solution(object):
    def minimumGroups(self, words):
        def booth(s):
            n = len(s)
            if n <= 1:
                return s
            s2 = s + s
            f = [-1] * (2 * n)
            k = 0
            for j in range(1, 2 * n):
                i = f[j - k - 1]
                while i != -1 and s2[j] != s2[k + i + 1]:
                    if s2[j] < s2[k + i + 1]:
                        k = j - i - 1
                    i = f[i]
                if i == -1 and s2[j] != s2[k]:
                    if s2[j] < s2[k]:
                        k = j
                    f[j - k] = -1
                else:
                    f[j - k] = i + 1

            return s2[k:k + n]

        groups = set()

        for w in words:
            even = booth(w[::2])
            odd = booth(w[1::2])
            groups.add((even, odd))

        return len(groups)
        