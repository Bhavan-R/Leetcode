from typing import List

class Solution:
    def stoneGame(self, piles: List[int]) -> bool:
        return True


if __name__ == "__main__":
    piles = list(map(int, input().split()))

    s = Solution()
    print(s.stoneGame(piles))
