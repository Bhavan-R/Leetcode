
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int pivot = n - 2;

        while (pivot >= 0 && nums[pivot] >= nums[pivot + 1]) {
            pivot--;
        }

        if (pivot >= 0) {
            int successor = n - 1;

            while (nums[successor] <= nums[pivot]) {
                successor--;
            }

            swap(nums[pivot], nums[successor]);
        }

        reverse(nums.begin() + pivot + 1, nums.end());
    }
};

int main() {
    Solution s;

    vector<int> nums = {1, 2, 3};

    s.nextPermutation(nums);

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }

    return 0;
}
