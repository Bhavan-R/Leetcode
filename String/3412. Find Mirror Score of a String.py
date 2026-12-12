class Solution(object):
    def calculateScore(self, s):
        stacks = {chr(c): [] for c in range(ord('a'), ord('z') + 1)}
        score = 0
        
        for i, c in enumerate(s):
            m = chr(ord('a') + ord('z') - ord(c))
            if stacks[m]:
                j = stacks[m].pop()
                score += i - j
            else:
                stacks[c].append(i)
                
        return score