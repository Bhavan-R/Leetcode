class Solution(object):
    def minCost(self, source, target, rules, costs):
        n = len(source)

        matches = [[] for _ in range(n)]

        for (pattern, replacement), base_cost in zip(rules, costs):
            m = len(pattern)
            wildcards = pattern.count('*')
            actual_cost = base_cost + wildcards

            for i in range (n -m  + 1):
                match = True
                for j in range(m):
                    p_char = pattern[j]
                    s_char = source[i+j]
                    t_char = target[i+j]

                    if p_char != '*' and p_char != s_char:
                        match = False
                        break
                    if replacement[j] != t_char:
                        match = False
                        break

                if match:
                    matches[i].append((m, actual_cost))

        dp = [float('inf')] * (n + 1)
        dp[0] = 0

        for i in range(n):
            if dp[i] == float('inf'):
                continue

            if source[i] == target[i]:
                if dp[i] < dp[i + 1]:
                    dp[i + 1] = dp[i]


            for m, cost in matches[i]:
                if dp[i] + cost < dp[i + m]:
                    dp[i + m] = dp[i] + cost

        return dp[n] if dp[n] != float('inf') else - 1
        