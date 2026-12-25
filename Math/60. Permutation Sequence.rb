# @param {Integer} n
# @param {Integer} k
# @return {String}
def get_permutation(n, k)
  numbers = (1..n).to_a
    factorial = Array.new(n + 1, 1)

      (1..n).each do |i|
          factorial[i] = factorial[i - 1] * i
            end

              k -= 1
                result = ""

                  (n).downto(1) do |i|
                      index = k / factorial[i - 1]
                          result << numbers[index].to_s
                              numbers.delete_at(index)
                                  k %= factorial[i - 1]
                                    end

                                      result
                                      end