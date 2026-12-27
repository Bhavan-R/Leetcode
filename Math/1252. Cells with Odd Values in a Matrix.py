class Solution:
  def oddCells(self, m: int, n: int, indices: list[list[int]]) -> int:
    r = [0] * m
    c = [0] * n
    for x, y in indices:
      r[x] ^= 1
      c[y] ^= 1
    a = sum(r)
    b = sum(c)
    return a * (n - b) + (m - a) * b