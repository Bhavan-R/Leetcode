class Solution(object):
    def maxTotalValue(self, value, decay, m):
        MOD = 10**9 + 7

        def get_count(X):
            total_elements = 0
            for v, d in zip (value, decay):
                if v >= X:
                    total_elements += (v - X) // d + 1
            return total_elements

        low = 1
        high = max(value) + 1
        X = high

        while low <= high:
            mid = (low + high) // 2
            if get_count(mid) <= m:
                X = mid
                high = mid - 1
            else :
                low = mid + 1

        total_sum = 0
        elements_taken = 0

        for v, d in zip(value, decay):
            if v >= X:
                k = (v - X) // d + 1
                first_term = v
                last_term = v - (k - 1) * d

                current_sum = k * (first_term + last_term) // 2
                total_sum += current_sum
                elements_taken += k

        remaining = m - elements_taken
        if X > 1 and remaining > 0 :
            total_sum += remaining * (X - 1)

        return total_sum % MOD
        