func numJewelsInStones(jewels string, stones string) int {
    m := make(map[byte]bool)
    ans := 0

    for i := 0; i < len(jewels); i++ {
        m[jewels[i]] = true
    }

    for i := 0; i < len(stones); i++ {
        if m[stones[i]] {
            ans++
        }
    }

    return ans
}