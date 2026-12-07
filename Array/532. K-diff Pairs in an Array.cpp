#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        for (int num : nums) {
            freq[num]++;
        }

        int pairs = 0;

        for (auto& [num, count] : freq) {
            if (k > 0 && freq.count(num + k)) {
                pairs++;
            } else if (k == 0 && count > 1) {
                pairs++;
            }
        }

        return pairs;
    }
};

int main() {
    int n, k;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> k;

    Solution obj;
    cout << obj.findPairs(nums, k) << endl;

    return 0;
}