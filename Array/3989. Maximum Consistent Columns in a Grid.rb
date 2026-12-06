# @param {Integer[][]} grid
# @param {Integer} limit
# @return {Integer}
def max_consistent_columns(grid, limit)
    m = grid.length
    n = grid[0].length

    dp = Array.new(n,1)
    max_len = 1
    
    j = 1
    while j < n
        i = 0
        while i < j
            if dp[i] + 1 > dp[j]
                valid = true
                r = 0
                while r < m
                    if (grid[r][j] - grid[r][i]).abs > limit
                        valid = false
                        break
                    end
                    r += 1
                end

                if valid
                    dp[j] = dp[i] + 1
                end
            end
            i += 1
        end
        max_len = dp[j] if dp[j] > max_len
        j += 1
    end
    max_len
end