from collections import Counter

class Solution:
    def maximumWidth(self, planks: list[int]) -> int:
        freq = Counter(planks)
        unique_vals = list (freq.keys())
        m = len(unique_vals)

        sums_freq = Counter()
        for i in range(m):
            x = unique_vals[i]
            c = freq[x]
            if c >= 2:
                sums_freq[x * 2] += c // 2
            for j in range(i + 1, m):
                y = unique_vals[j]
                sums_freq[x + y] += min(c, freq[y])

        max_width = max(freq.values()) if freq else 0

        for h, count in sums_freq.items():
            total = count + freq[h]
            if total > max_width :
                max_width = total

        return max_widthv