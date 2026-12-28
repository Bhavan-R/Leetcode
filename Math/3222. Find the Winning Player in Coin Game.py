class Solution:
    def winningPlayer(self, x: int, y: int) -> str:
        t = min(x, y // 4)
        return "Alice" if t % 2 else "Bob"