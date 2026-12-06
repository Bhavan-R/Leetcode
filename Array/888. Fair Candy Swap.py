class Solution(object):
    def fairCandySwap(self, aliceSizes, bobSizes):
        a = sum(aliceSizes)
        b = sum(bobSizes)

        d = (a - b) // 2
        x = set(bobSizes)

        for i in aliceSizes:
            if i - d in x:
                return [i, i - d]


if __name__ == "__main__":
    aliceSizes = list(map(int, input().split()))
    bobSizes = list(map(int, input().split()))

    s = Solution()
    print(s.fairCandySwap(aliceSizes, bobSizes))