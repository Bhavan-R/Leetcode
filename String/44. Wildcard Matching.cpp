#include <string>

using namespace std;

class Solution {
public:
    bool isMatch(string s, string p) {
        int sIdx = 0, pIdx = 0;
        int matchIdx = 0, starIdx = -1;
        int sLen = s.length(), pLen = p.length();

        while (sIdx < sLen) {
            // Case 1: Characters match, or pattern has a single character wildcard '?'
            if (pIdx < pLen && (p[pIdx] == s[sIdx] || p[pIdx] == '?')) {
                sIdx++;
                pIdx++;
            }
            // Case 2: Pattern has a multi-character wildcard '*'
            else if (pIdx < pLen && p[pIdx] == '*') {
                starIdx = pIdx;
                matchIdx = sIdx;
                pIdx++; // Try matching 0 characters first by advancing pattern pointer
            }
            // Case 3: Current characters do not match, check if we can backtrack to a previous '*'
            else if (starIdx != -1) {
                pIdx = starIdx + 1; // Reset pattern pointer to right after the '*'
                matchIdx++;         // Consume one character from string s using the '*'
                sIdx = matchIdx;    // Reset string pointer to the updated checkpoint
            }
            // Case 4: No match and no previous '*' to fall back on
            else {
                return false;
            }
        }

        // Check for remaining trailing '*' characters in the pattern
        while (pIdx < pLen && p[pIdx] == '*') {
            pIdx++;
        }

        // If the pattern is fully consumed, it is a complete match
        return pIdx == pLen;
    }
};