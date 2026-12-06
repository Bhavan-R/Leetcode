class Solution {
private :
    long long custom_div (long long val, long long k) {
        if (val >= 0) {
            return val / k;
        } else {
            return (val % k == 0) ? (val / k) : (val / k);
        }
    }
public:
    long long maxSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        long long k_ll = k;

        long long dp0 = nums[0];
        long long dp1M = nums[0] * k_ll;
        long long dp1D = custom_div(nums[0], k_ll);
        long long dp2 = max({dp0, dp1M, dp1D});

        long long global_max = dp2;

        for (int i = 1; i < n ; i++) {
            long long val = nums[i];
            long long val_M = val * k_ll;
            long long val_D = custom_div (val, k_ll);

            long long next_dp0 = max (val, dp0 + val);
            long long next_dp1M = max (val_M, max(dp0 , 0LL) + val_M);
            next_dp1M = max (next_dp1M, dp1M + val_M);

            long long next_dp1D = max (val_D, max (dp0, 0LL) + val_D);
            next_dp1D = max(next_dp1D, dp1D + val_D);

            long long next_dp2 = max ({val, dp1M + val, dp1D + val, dp2 + val});

            dp0 = next_dp0;
            dp1M = next_dp1M;
            dp1D = next_dp1D;
            dp2 = next_dp2;

            global_max = max ({global_max, dp0, dp1M, dp1D, dp2});
        }
        return global_max;
    }
};