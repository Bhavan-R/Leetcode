#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        int count[1001] = {0};
        int n = nums.size();

        for (const auto& arr : nums) {
            for (int x : arr) {
                count[x]++;
            }
        }

        vector<int> result;

        for (int i = 1; i <= 1000; ++i) {
            if (count[i] == n) {
                result.push_back(i);
            }
        }

        return result;
    }
};

int main() {
    Solution s;

    int n;
    cin >> n;

    vector<vector<int>> nums(n);

    for (int i = 0; i < n; i++) {
        int m;
        cin >> m;

        nums[i].resize(m);

        for (int j = 0; j < m; j++) {
            cin >> nums[i][j];
        }
    }

    vector<int> result = s.intersection(nums);

    for (int i = 0; i < result.size(); i++) {
        if (i > 0) cout << " ";
        cout << result[i];
    }

    cout << endl;

    return 0;
}