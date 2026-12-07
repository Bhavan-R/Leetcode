#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        int first = cost[0];
        int second = cost[1];

        for (int i = 2; i < n; ++i) {
            int current = cost[i] + min(first, second);

            first = second;
            second = current;
        }

        return min(first, second);
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> cost(n);

    for (int i = 0; i < n; i++) {
        cin >> cost[i];
    }

    Solution s;
    cout << s.minCostClimbingStairs(cost) << endl;

    return 0;
}