from collections import Counter


class Solution(object):
    def isPossibleToRearrange(self, s, t, k):
        """
        :type s: str
        :type t: str
        :type k: int
        :rtype: bool
        """
        chunk_len = len(s) // k

        s_chunks = Counter(
            s[i : i + chunk_len] for i in range(0, len(s), chunk_len)
        )
        t_chunks = Counter(
            t[i : i + chunk_len] for i in range(0, len(t), chunk_len)
        )

        return s_chunks == t_chunks