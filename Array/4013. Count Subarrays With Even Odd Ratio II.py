from sortedcontainers import SortedList

class Solution:
    def countRatioSubarrays(self, nums: list[int], a: int, b: int) -> int:
        s = 0
        ans = 0
        sl = SortedList([0])
        for v in nums:
            if v & 1:
                s -= a
            else:
                s += b
            ans += len(sl) - sl.bisect_left(s)
            sl.add(s)
        return ans
        