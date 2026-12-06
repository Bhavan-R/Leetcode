#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> findKDistantIndices(vector<int>& nums, int key, int k) {
        vector<int> result;
        int n = nums.size();
        int lastAdded = -1;

        for (int j = 0; j < n; j++) {
            if (nums[j] == key) {
                int start = max(lastAdded + 1, j - k);
                int end = min(n - 1, j + k);

                for (int i = start; i <= end; i++) {
                    result.push_back(i);
                }

                lastAdded = end;
            }
        }

        return result;
    }
};

int main() {
    Solution s;

    int n, key, k;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> key >> k;

    vector<int> result = s.findKDistantIndices(nums, key, k);

    for (int i = 0; i < result.size(); i++) {
        if (i > 0) cout << " ";
        cout << result[i];
    }

    cout << endl;

    return 0;
}