# @param {String} s
# @param {Character} x
# @param {Character} y
# @return {String}
def rearrange_string(s, x, y)
    chars = s.chars
    y_chars = chars.select { |c| c == y }
    other_chars = chars.reject { |c| c == y }
    (y_chars + other_chars).join
end