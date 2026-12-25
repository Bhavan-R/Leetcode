# @param {Integer} m
# @param {Integer} n
# @return {Integer}
def unique_paths(m, n)
  dp = Array.new(n, 1)

    (1...m).each do
        (1...n).each do |j|
              dp[j] += dp[j - 1]
                  end
                    end

                      dp[n - 1]
                      end