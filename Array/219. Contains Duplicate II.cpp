#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> last_seen;

        for (int i = 0; i < nums.size(); ++i) {
            int num = nums[i];

            if (last_seen.count(num) && (i - last_seen[num] <= k)) {
                return true;
            }

            last_seen[num] = i;
        }

        return false;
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
    cout << (obj.containsNearbyDuplicate(nums, k) ? "true" : "false") << endl;

    return 0;
}