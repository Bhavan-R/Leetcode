#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1,
                              vector<int>& nums2,
                              vector<int>& nums3) {
        unordered_set<int> set1(nums1.begin(), nums1.end());
        unordered_set<int> set2(nums2.begin(), nums2.end());
        unordered_set<int> set3(nums3.begin(), nums3.end());

        int count[101] = {0};

        for (int num : set1) count[num]++;
        for (int num : set2) count[num]++;
        for (int num : set3) count[num]++;

        vector<int> result;

        for (int i = 1; i <= 100; ++i) {
            if (count[i] >= 2) {
                result.push_back(i);
            }
        }

        return result;
    }
};

int main() {
    int n1, n2, n3;
    cin >> n1 >> n2 >> n3;

    vector<int> nums1(n1), nums2(n2), nums3(n3);

    for (int i = 0; i < n1; i++) cin >> nums1[i];
    for (int i = 0; i < n2; i++) cin >> nums2[i];
    for (int i = 0; i < n3; i++) cin >> nums3[i];

    Solution s;
    vector<int> result = s.twoOutOfThree(nums1, nums2, nums3);

    for (int i = 0; i < result.size(); i++) {
        if (i > 0) cout << " ";
        cout << result[i];
    }

    return 0;
}