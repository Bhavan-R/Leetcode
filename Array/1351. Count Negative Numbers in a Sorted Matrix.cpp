
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int count = 0;

        int r = 0, c = cols - 1;

        while (r < rows && c >= 0) {
            if (grid[r][c] < 0) {
                count += rows - r;
                c--;
            } else {
                r++;
            }
        }

        return count;
    }
};

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> grid(m, vector<int>(n));

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    Solution s;
    cout << s.countNegatives(grid) << endl;

    return 0;
}
