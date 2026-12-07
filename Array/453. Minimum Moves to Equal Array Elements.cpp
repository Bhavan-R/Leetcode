#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int minMoves(vector<int>& nums) {
        int m = nums[0];
        long s = 0;

        for (int x : nums) {
            if (x < m) {
                m = x;
            }

            s += x;
        }

        return s - (long)m * nums.size();
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;
    cout << obj.minMoves(nums) << endl;

    return 0;
}