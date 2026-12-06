#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int result = 0;

        for (int num : nums) {
            result |= num;
        }

        return result << (nums.size() - 1);
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution s;
    cout << s.subsetXORSum(nums);

    return 0;
}