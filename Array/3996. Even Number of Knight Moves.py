class Solution(object):
    def canReach(self, start, target):
        """
        :type start: List[int]
        :type target: List[int]
        :rtype: bool
        """
        start_parity = (start[0] + start[1]) % 2
        target_parity = (target[0] + target[1]) % 2

        return start_parity == target_parity