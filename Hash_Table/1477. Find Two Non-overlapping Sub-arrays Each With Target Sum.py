class Solution(object):
    def minSumOfLengths(self, arr, target):
        n = len(arr)
        a = [float('inf')] * n
        b = float('inf')
        c = 0
        d = 0
        e = float('inf')
        
        for f in range(n):
            c += arr[f]
            while c > target:
                c -= arr[d]
                d += 1
            if c == target:
                g = f - d + 1
                if d > 0 and a[d - 1] != float('inf'):
                    e = min(e, g + a[d - 1])
                b = min(b, g)
            a[f] = b
            
        return e if e != float('inf') else -1