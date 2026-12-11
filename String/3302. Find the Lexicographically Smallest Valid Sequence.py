class Solution(object):

    def validSequence(self, word1, word2):
        n, m = len(word1), len(word2)

        # last[j] stores the largest index in word1 from which word2[j:] can match
        last = [-1] * (m + 1)
        last[m] = n

        # Precompute last array from right to left
        j = m - 1
        for i in range(n - 1, -1, -1):
            if j >= 0 and word1[i] == word2[j]:
                last[j] = i
                j -= 1

        res = []
        j = 0
        changed = False

        # Build lexicographically smallest indices left to right
        for i in range(n):
            if j == m:
                break

            # Option 1: Exact match
            if word1[i] == word2[j]:
                res.append(i)
                j += 1
            # Option 2: Mismatch, but we can change word1[i] to word2[j]
            elif not changed and last[j + 1] > i:
                res.append(i)
                changed = True
                j += 1

        return res if len(res) == m else []