class Solution(object):
    def uniqueMorseRepresentations(self, words):
        morse = [
            ".-", "-...", "-.-.", "-..", ".", "..-.", "--.",
            "....", "..", ".---", "-.-", ".-..", "--", "-.",
            "---", ".--.", "--.-", ".-.", "...", "-", "..-",
            "...-", ".--", "-..-", "-.--", "--.."
        ]

        seen = set()

        for word in words:
            transformation = "".join(
                morse[ord(char) - ord("a")] for char in word
            )
            seen.add(transformation)

        return len(seen)


if __name__ == "__main__":
    words = input().split()

    s = Solution()
    print(s.uniqueMorseRepresentations(words))
