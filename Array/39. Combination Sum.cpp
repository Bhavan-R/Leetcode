
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void backtrack(int index, vector<int>& candidates, int target, vector<int>& current, vector<vector<int>>& result) {
        if (target == 0) {
            result.push_back(current);
            return;
        }

        if (target < 0 || index >= candidates.size()) {
            return;
        }

        current.push_back(candidates[index]);

        backtrack(index, candidates, target - candidates[index], current, result);

        current.pop_back();

        backtrack(index + 1, candidates, target, current, result);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;

        backtrack(0, candidates, target, current, result);

        return result;
    }
};

int main() {
    Solution s;

    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;

    vector<vector<int>> result = s.combinationSum(candidates, target);

    for (auto x : result) {
        for (int num : x) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}
