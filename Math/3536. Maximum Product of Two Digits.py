class Solution(object):
    def maxProduct(self, n):  # NOSONAR: LeetCode requires the camelCase API method name
        digits = [int(d) for d in str(n)]
        digits.sort(reverse=True)
        return digits[0] * digits[1]