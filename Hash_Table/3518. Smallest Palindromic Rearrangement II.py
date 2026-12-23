class Solution(object):
    def smallestPalindrome(self, s, k):
        cnt = [0] * 26
        for c in s:
            cnt[ord(c) - 97] += 1

        half = [0] * 26
        mid = ""
        m = 0

        for i in range(26):
            if cnt[i] & 1:
                mid = chr(i + 97)
            half[i] = cnt[i] // 2
            m += half[i]

        LIMIT = k

        def C(n, r):
            if r < 0 or r > n:
                return 0
            r = min(r, n - r)
            ans = 1
            for i in range(1, r + 1):
                ans = ans * (n - r + i) // i
                if ans > LIMIT:
                    return LIMIT + 1
            return ans

        def ways(freq, total):
            ans = 1
            rem = total
            for f in freq:
                if f:
                    ans *= C(rem, f)
                    if ans > LIMIT:
                        return LIMIT + 1
                    rem -= f
            return ans

        if ways(half, m) < k:
            return ""

        left = []

        while m:
            for i in range(26):
                if half[i] == 0:
                    continue
                half[i] -= 1
                w = ways(half, m - 1)
                if w >= k:
                    left.append(chr(i + 97))
                    m -= 1
                    break
                k -= w
                half[i] += 1

        left = "".join(left)
        return left + mid + left[::-1]