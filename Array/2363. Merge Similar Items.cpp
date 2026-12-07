#include <iostream>
#include <vector>
#include <map>
using namespace std;

class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
        map<int, int> mp;

        for (const auto& item : items1) {
            mp[item[0]] += item[1];
        }

        for (const auto& item : items2) {
            mp[item[0]] += item[1];
        }

        vector<vector<int>> ret;

        for (const auto& [value, weight] : mp) {
            ret.push_back({value, weight});
        }

        return ret;
    }
};

int main() {
    Solution s;

    int n, m;
    cin >> n;

    vector<vector<int>> items1(n, vector<int>(2));

    for (int i = 0; i < n; i++) {
        cin >> items1[i][0] >> items1[i][1];
    }

    cin >> m;

    vector<vector<int>> items2(m, vector<int>(2));

    for (int i = 0; i < m; i++) {
        cin >> items2[i][0] >> items2[i][1];
    }

    vector<vector<int>> result = s.mergeSimilarItems(items1, items2);

    for (const auto& item : result) {
        cout << item[0] << " " << item[1] << endl;
    }

    return 0;
}