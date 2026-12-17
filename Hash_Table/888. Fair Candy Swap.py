class Solution(object):
    def fairCandySwap(self, aliceSizes, bobSizes):
        a = sum(aliceSizes)
        b = sum(bobSizes)
        d = (a - b) // 2
        x = set(bobSizes)

        for i in aliceSizes:
            if i - d in x:
                return [i, i - d]