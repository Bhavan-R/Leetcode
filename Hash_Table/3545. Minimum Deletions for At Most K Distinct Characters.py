class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        d = {}
        for x in s:
            d[x] = d.get(x, 0) + 1
        c = sorted(d.values())
        return sum(c[:len(c) - k]) if len(c) > k else 0