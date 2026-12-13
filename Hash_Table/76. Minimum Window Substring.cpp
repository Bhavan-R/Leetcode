#include <string>
#include <vector>
#include <climits>

using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length()) {
            return "";
        }

        vector<int> targetCounts(128, 0);
        vector<int> windowCounts(128, 0);

        for (char c : t) {
            targetCounts[c]++;
        }

        int requiredMatches = 0;
        for (int count : targetCounts) {
            if (count > 0) requiredMatches++;
        }

        int left = 0;
        int right = 0;
        int formedMatches = 0;
        int minLen = INT_MAX;
        int minLeft = 0;

        while (right < s.length()) {
            char rChar = s[right];
            windowCounts[rChar]++;

            if (targetCounts[rChar] > 0 && windowCounts[rChar] == targetCounts[rChar]) {
                formedMatches++;
            }

            while (formedMatches == requiredMatches) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    minLeft = left;
                }

                char lChar = s[left];
                windowCounts[lChar]--;

                if (targetCounts[lChar] > 0 && windowCounts[lChar] < targetCounts[lChar]) {
                    formedMatches--;
                }

                left++;
            }

            right++;
        }

        return minLen == INT_MAX ? "" : s.substr(minLeft, minLen);
    }
};