class Solution(object):
    def minimumTeachings(self, n, languages, friendships):
        s = [set(l) for l in languages]
        u = set()
        for a, b in friendships:
            if not (s[a - 1] & s[b - 1]):
                u.add(a - 1)
                u.add(b - 1)
        if not u:
            return 0
        c = [0] * (n + 1)
        for p in u:
            for l in s[p]:
                c[l] += 1
        return len(u) - max(c)