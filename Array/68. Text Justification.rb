# @param {String[]} words
# @param {Integer} max_width
# @return {String[]}
def full_justify(words, max_width)
  res = []
  i = 0

  while i < words.length
    len = words[i].length
    j = i + 1

    while j < words.length && len + 1 + words[j].length <= max_width
      len += 1 + words[j].length
      j += 1
    end

    line = ""
    words_len = 0
    (i...j).each { |k| words_len += words[k].length }

    gaps = j - i - 1

    if j == words.length || gaps == 0
      (i...j).each do |k|
        line << words[k]
        line << " " if k < j - 1
      end
      line << " " * (max_width - line.length)
    else
      spaces = max_width - words_len
      even = spaces / gaps
      extra = spaces % gaps

      (i...j - 1).each do |k|
        line << words[k]
        line << " " * (even + (k - i < extra ? 1 : 0))
      end

      line << words[j - 1]
    end

    res << line
    i = j
  end

  res
end