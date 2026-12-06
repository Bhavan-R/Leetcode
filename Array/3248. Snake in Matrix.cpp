#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        int row = 0, col = 0;

        for (const string& cmd : commands) {
            if (cmd == "UP") {
                row--;
            } else if (cmd == "DOWN") {
                row++;
            } else if (cmd == "LEFT") {
                col--;
            } else if (cmd == "RIGHT") {
                col++;
            }
        }

        return (row * n) + col;
    }
};

int main() {
    Solution s;
    int n, m;
    cin >> n >> m;

    vector<string> commands(m);
    for (int i = 0; i < m; i++) {
        cin >> commands[i];
    }

    cout << s.finalPositionOfSnake(n, commands);
    return 0;
}