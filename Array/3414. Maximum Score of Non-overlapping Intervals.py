class Solution(object):
    def maximumWeight(self, intervals):
        import bisect

        a = [(x[1], x[0], x[2], i) for i, x in enumerate(intervals)]
        a.sort()

        n = len(a)
        e = [x[0] for x in a]

        p = []
        for i in range(n):
            p.append(bisect.bisect_left(e, a[i][1], 0, i) - 1)

        d = [[(0, ()) for _ in range(5)] for _ in range(n + 1)]

        for i in range(1, n + 1):
            en, st, w, k = a[i - 1]

            for j in range(1, 5):
                x = d[i - 1][j]
                q = d[p[i - 1] + 1][j - 1]

                y = (q[0] + w, tuple(sorted(q[1] + (k,))))

                if y[0] > x[0] or (y[0] == x[0] and y[1] < x[1]):
                    d[i][j] = y
                else:
                    d[i][j] = x

        z = (0, ())

        for j in range(1, 5):
            x = d[n][j]
            if x[0] > z[0] or (x[0] == z[0] and x[1] < z[1]):
                z = x

        return list(z[1])