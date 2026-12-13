class Solution(object):
    def shortestPath(self, n, edges, labels, k):
        """
        :type n: int
        :type edges: List[List[int]]
        :type labels: str
        :type k: int
        :rtype: int
        """

        adj = [[] for _ in range(n)]
        for u, v, w in edges:
            adj[u].append((v,w))

        inf = float('inf')
        dist = [[inf] * (k + 1) for _ in range(n)]

        pq = [(0, 0, 1)]
        dist[0][1] = 0

        while pq :
            d, u , count = heapq.heappop(pq)

            if d > dist[u][count]:
                continue

            if u == n - 1:
                return d

            for v, w in adj[u] :
                if labels[v] == labels[u] :
                    new_count = count + 1
                else :
                    new_count = 1

                if new_count <= k :
                    if d + w < dist[v][new_count]:
                        dist[v][new_count] = d + w
                        heapq.heappush(pq, (d+w, v, new_count))
        return -1v