class Solution(object):
    def maxNumOfSubstrings(self, s):
        n = len(s)
        first = [n] * 26
        last = [-1] * 26

        for i in range(n):
            x = ord(s[i]) - 97
            first[x] = min(first[x], i)
            last[x] = i

        v = []

        for x in range(26):
            if first[x] == n:
                continue

            l = first[x]
            r = last[x]
            i = l
            ok = True

            while i <= r:
                y = ord(s[i]) - 97

                if first[y] < l:
                    ok = False
                    break

                r = max(r, last[y])
                i += 1

            if ok:
                v.append((l, r))

        v.sort(key=lambda x: x[1])

        ans = []
        end = -1

        for l, r in v:
            if l > end:
                ans.append(s[l:r + 1])
                end = r

        return ans