from collections import Counter


class Solution(object):
    def isNStraightHand(self, hand, groupSize):
        """
        :type hand: List[int]
        :type groupSize: int
        :rtype: bool
        """
        if len(hand) % groupSize != 0:
            return False

        counts = Counter(hand)

        for card in sorted(counts):
            needed = counts[card]
            if needed > 0:
                for offset in range(groupSize):
                    nxt = card + offset
                    if counts[nxt] < needed:
                        return False
                    counts[nxt] -= needed

        return True