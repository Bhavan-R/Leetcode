#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int count = 0;
        int lessThan = 0;

        for (int num : nums) {
            if (num == target) {
                count++;
            } else if (num < target) {
                lessThan++;
            }
        }

        vector<int> result;

        for (int i = 0; i < count; i++) {
            result.push_back(lessThan + i);
        }

        return result;
    }
};

int main() {
    Solution s;

    int n, target;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> target;

    vector<int> result = s.targetIndices(nums, target);

    for (int i = 0; i < result.size(); i++) {
        if (i > 0) cout << " ";
        cout << result[i];
    }

    cout << endl;

    return 0;
}