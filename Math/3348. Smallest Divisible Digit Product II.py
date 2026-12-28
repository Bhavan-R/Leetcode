from collections import deque

class Solution(object):
    def smallestNumber(self, num, t):
        """
        :type num: str
        :type t: int
        :rtype: str
        """
        n = len(num)
        a=b=c=d=0
        tt = t
        while tt % 2 == 0:
            tt//=2; a+=1
        while tt % 3 == 0:
            tt//=3; b+=1
        while tt % 5 == 0:
            tt//=5; c+=1
        while tt % 7 == 0:
            tt//=7; d+=1
        if tt != 1:
            return "-1"

        order = [2,3,4,6,8,9]
        digit_info = {2:(1,0),3:(0,1),4:(2,0),6:(1,1),8:(3,0),9:(0,2)}
        INF = float('inf')

        def compute_dist(a_max,b_max, allowed):
            dist = [[INF]*(b_max+1) for _ in range(a_max+1)]
            dist[0][0]=0
            radj = [[[] for _ in range(b_max+1)] for _ in range(a_max+1)]
            for i in range(a_max+1):
                for j in range(b_max+1):
                    for dig in allowed:
                        e2,e3 = digit_info[dig]
                        ni = i-e2
                        if ni<0: ni=0
                        nj = j-e3
                        if nj<0: nj=0
                        radj[ni][nj].append((i,j))
            dq = deque()
            dq.append((0,0))
            while dq:
                i,j = dq.popleft()
                base = dist[i][j]
                for (ni,nj) in radj[i][j]:
                    if dist[ni][nj] > base+1:
                        dist[ni][nj] = base+1
                        dq.append((ni,nj))
            return dist

        dist_tables = []
        for idx in range(7):
            allowed = order[idx:]
            dist_tables.append(compute_dist(a,b,allowed))

        dist23_full = dist_tables[0]

        def mincount(ra,rb,rc,rd):
            return dist23_full[ra][rb] + rc + rd

        def greedy_construct(ra, rb):
            remaining_a, remaining_b = ra, rb
            result = []
            remaining_slots = dist_tables[0][ra][rb]
            for idx in range(6):
                v = order[idx]
                e2v,e3v = digit_info[v]
                found_k = None
                chosen_na=chosen_nb=None
                for k in range(remaining_slots, -1, -1):
                    na = remaining_a - k*e2v
                    if na<0: na=0
                    nb = remaining_b - k*e3v
                    if nb<0: nb=0
                    rest_needed = dist_tables[idx+1][na][nb]
                    if rest_needed <= remaining_slots - k:
                        found_k = k
                        chosen_na, chosen_nb = na, nb
                        break
                result += [v]*found_k
                remaining_a, remaining_b = chosen_na, chosen_nb
                remaining_slots -= found_k
            return result

        digit_exp = {}
        for ch in '123456789':
            dgt = int(ch)
            e2=e3=e5=e7=0
            x = dgt
            while x%2==0: x//=2; e2+=1
            while x%3==0: x//=3; e3+=1
            while x%5==0: x//=5; e5+=1
            while x%7==0: x//=7; e7+=1
            digit_exp[ch] = (e2,e3,e5,e7)
        digit_exp['0'] = (0,0,0,0)

        prefix_e2 = [0]*(n+1)
        prefix_e3 = [0]*(n+1)
        prefix_e5 = [0]*(n+1)
        prefix_e7 = [0]*(n+1)
        first_zero = n
        for i in range(n):
            ch = num[i]
            if ch=='0' and first_zero==n:
                first_zero = i
            e2,e3,e5,e7 = digit_exp[ch]
            prefix_e2[i+1] = min(prefix_e2[i]+e2, a)
            prefix_e3[i+1] = min(prefix_e3[i]+e3, b)
            prefix_e5[i+1] = min(prefix_e5[i]+e5, c)
            prefix_e7[i+1] = min(prefix_e7[i]+e7, d)

        if first_zero == n and prefix_e2[n]>=a and prefix_e3[n]>=b and prefix_e5[n]>=c and prefix_e7[n]>=d:
            return num

        found_p = None
        found_dig = None
        found_state = None
        for p in range(n-1, -1, -1):
            if p > first_zero:
                continue
            pe2,pe3,pe5,pe7 = prefix_e2[p], prefix_e3[p], prefix_e5[p], prefix_e7[p]
            start_dig = int(num[p]) + 1
            for dig in range(start_dig, 10):
                e2,e3,e5,e7 = digit_exp[str(dig)]
                ce2 = min(pe2+e2, a)
                ce3 = min(pe3+e3, b)
                ce5 = min(pe5+e5, c)
                ce7 = min(pe7+e7, d)
                ra = a - ce2
                rb = b - ce3
                rc = c - ce5
                rd = d - ce7
                remaining_len = n-1-p
                needed = mincount(ra,rb,rc,rd)
                if needed <= remaining_len:
                    found_p = p
                    found_dig = dig
                    found_state = (ra,rb,rc,rd,remaining_len)
                    break
            if found_p is not None:
                break

        if found_p is not None:
            p = found_p
            dig = found_dig
            ra,rb,rc,rd,remaining_len = found_state
            m23 = dist_tables[0][ra][rb]
            total_special = m23 + rc + rd
            ones_count = remaining_len - total_special
            digits23 = greedy_construct(ra,rb)
            non1 = digits23 + [5]*rc + [7]*rd
            non1.sort()
            suffix = '1'*ones_count + ''.join(str(x) for x in non1)
            return num[0:p] + str(dig) + suffix

        m_total_full = dist_tables[0][a][b] + c + d
        L_min = max(n+1, m_total_full)
        m23 = dist_tables[0][a][b]
        total_special = m23 + c + d
        ones_count = L_min - total_special
        digits23 = greedy_construct(a,b)
        non1 = digits23 + [5]*c + [7]*d
        non1.sort()
        result = '1'*ones_count + ''.join(str(x) for x in non1)
        return result