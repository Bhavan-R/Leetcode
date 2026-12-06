# @param {Integer} m
# @param {Integer} n
# @param {Integer} k
# @return {String[]}
def create_grid(m, n, k)
    grid = Array.new(m) { Array.new(n, '.') }
    dp = Array.new(m) { Array.new(n, 0) }

    backtrack = lambda do |r,c|
        if r == 0 && c == 0
            dp[r][c] = 1
        else 
            dp[r][c] = 0
            dp[r][c] += dp[r-1][c] if r > 0 && grid[r-1][c] == '.'
            dp[r][c] += dp[r][c-1] if c > 0 && grid[r][c-1] == '.'
        end

        return false if dp[r][c] > k

        if r == m -1 && c == n -1
            return dp[r][c] == k
        end

        next_r = c == n -1 ? r + 1 : r
        next_c = c == n - 1 ? 0 : c + 1

        grid[next_r][next_c] = '.'
        return true if backtrack.call(next_r, next_c)

        if !(next_r == m - 1 && next_c == n -1) 
            grid[next_r][next_c] = '#'
            return true if backtrack.call(next_r, next_c)
        end
        false
    end

    if backtrack.call(0,0)
        grid.map(&:join)
    else
        []
    end 
end