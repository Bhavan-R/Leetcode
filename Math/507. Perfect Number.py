class Solution(object):

    def checkPerfectNumber(self, num):
        if num <= 1:
            return False

        total_sum = 1
        i = 2

        # Check factors up to sqrt(num)
        while i * i <= num:
            if num % i == 0:
                total_sum += i
                if i * i != num:  # Avoid adding the square root twice
                    total_sum += num // i
            i += 1

        return total_sum == num