#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxCompatibilitySum(vector<vector<int>>& students,
                            vector<vector<int>>& mentors) {
        int m = students.size();
        int n = students[0].size();

        vector<vector<int>> scores(m, vector<int>(m, 0));

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < m; ++j) {
                int score = 0;

                for (int k = 0; k < n; ++k) {
                    if (students[i][k] == mentors[j][k]) {
                        score++;
                    }
                }

                scores[i][j] = score;
            }
        }

        vector<int> p(m);

        for (int i = 0; i < m; ++i) {
            p[i] = i;
        }

        int max_sum = 0;

        do {
            int current_sum = 0;

            for (int i = 0; i < m; ++i) {
                current_sum += scores[i][p[i]];
            }

            max_sum = max(max_sum, current_sum);

        } while (next_permutation(p.begin(), p.end()));

        return max_sum;
    }
};

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> students(m, vector<int>(n));
    vector<vector<int>> mentors(m, vector<int>(n));

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> students[i][j];
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mentors[i][j];
        }
    }

    Solution s;
    cout << s.maxCompatibilitySum(students, mentors);

    return 0;
}