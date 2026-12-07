def largest_rectangle_area(heights)
  stack = []
  max_area = 0
  extended_heights = heights + [0]
  
  extended_heights.each_with_index do |h, i|
    while !stack.empty? && extended_heights[stack.last] > h
      height = extended_heights[stack.pop]
      width = stack.empty? ? i : i - stack.last - 1
      max_area = [max_area, height * width].max
    end
    stack.push(i)
  end
  
  max_area
end