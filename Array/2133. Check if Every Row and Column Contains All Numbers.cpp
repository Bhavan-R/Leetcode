#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool checkValid(vector<vector<int>>& m) {
        int n = m.size();

        for (int i = 0; i < n; ++i) {
            unordered_set<int> r, c;

            for (int j = 0; j < n; ++j) {
                r.insert(m[i][j]);
                c.insert(m[j][i]);
            }

            if (r.size() != n || c.size() != n)
                return false;
        }

        return true;
    }
};

int main() {
    Solution s;

    int n;
    cin >> n;

    vector<vector<int>> m(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> m[i][j];
        }
    }

    cout << (s.checkValid(m) ? "true" : "false") << endl;

    return 0;
}