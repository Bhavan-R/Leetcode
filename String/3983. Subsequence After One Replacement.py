class Solution(object):
    def canMakeSubsequence(self, s, t):
        m, n = len(s), len(t)
        if m > n:
            return False
        
        pref = [n] * (m + 1)
        pref[0] = -1
        j = 0
        for i in range(m):
            while j < n and t[j] != s[i]:
                j += 1
            if j == n:
                break
            pref[i + 1] = j
            j += 1
            
        if pref[m] < n:
            return True
            
        suff = [-1] * (m + 1)
        suff[m] = n
        j = n - 1
        for i in range(m - 1, -1, -1):
            while j >= 0 and t[j] != s[i]:
                j -= 1
            if j < 0:
                break
            suff[i] = j
            j -= 1
            
        for i in range(m):
            if pref[i] + 1 < suff[i + 1]:
                return True
                
        return False