from bisect import bisect_right

class Solution:
    def countTasks(self, tasks: List[int], shifts: List[int]) -> List[int]:
        n = len(tasks)
        pref = [0]
        for x in tasks:
            pref.append(pref[-1] + x)

        tot = pref[-1]
        cur = 0
        ans = []

        for s in shifts:
            need = tot - cur

            if s >= need:
                ans.append(0)
                cur = 0
                continue

            cur += s
            idx = bisect_right(pref, cur) - 1
            ans.append(n - idx)

        return ans
        v