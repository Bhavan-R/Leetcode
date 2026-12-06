#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int> count(100, 0);
        vector<int> ans;

        for (int num : nums) {
            count[num]++;

            if (count[num] == 2) {
                ans.push_back(num);
            }
        }

        return ans;
    }
};

int main() {
    Solution s;
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> ans = s.getSneakyNumbers(nums);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}