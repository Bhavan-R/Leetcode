class Solution(object):
    def weightedSum(self, parent, nums):
        """
        :type parent: List[int]
        :type nums: List[int]
        :rtype: int
        """
        n = len(parent)
        adj = [[] for _ in range(n)]

        for i in range(1, n):
            adj[parent[i]].append(i)

        depths = [0] * n
        depths[0] = 1
        queue = deque([0])

        while queue:
            curr = queue.popleft()
            for child in adj[curr]:
                depths[child] = depths[curr] + 1
                queue.append(child)

        h = max(depths)
        total_sum = 0

        for i in range(n):
            total_sum += nums[i] * (h - depths[i] + 1)

        return total_sum
        