#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int maxWords = 0;

        for (const string& s : sentences) {
            int spaces = 0;

            for (char c : s) {
                if (c == ' ') {
                    spaces++;
                }
            }

            maxWords = max(maxWords, spaces + 1);
        }

        return maxWords;
    }
};

int main() {
    Solution s;

    int n;
    cin >> n;
    cin.ignore();

    vector<string> sentences(n);

    for (int i = 0; i < n; i++) {
        getline(cin, sentences[i]);
    }

    cout << s.mostWordsFound(sentences) << endl;

    return 0;
}