class Solution {
public:
    long long maxSum(vector<int>& nums, int k, int mul) {
        sort(nums.begin(), nums.end(), greater<int>());

        long long total_sum = 0;

        for (int i = 0 ; i < k ; i++) {
            long long current_mul = max(mul - i, 1);
            total_sum += (long long) nums[i] * current_mul;
        }

        return total_sum;
    }
};