# @param {Integer[]} nums
# @param {Integer} k
# @return {Integer}
def minimum_cost(nums, k)
    mod = 10**9 + 7
    current_resources = k
    operations_count = 0
    total_cost = 0

    nums.each do |num|
        if current_resources < num
            deficit = num - current_resources
            required_ops = (deficit + k - 1) / k

            start_op = operations_count + 1
            end_op = operations_count + required_ops;

            op_cost_sum = (required_ops * (start_op + end_op)) / 2

            total_cost = (total_cost + op_cost_sum) % mod

            operations_count += required_ops
            current_resources += required_ops * k
        end

        current_resources -= num
    end

    total_cost
end