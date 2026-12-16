def next_greater_element(nums1, nums2)
  stack = []
  next_greater = {}

  nums2.each do |num|
    while !stack.empty? && stack.last < num
      next_greater[stack.pop] = num
    end
    stack.push(num)
  end

  nums1.map { |num| next_greater[num] || -1 }
end