#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
private:
    bool isPalindrome(const string& s, int left, int right) {
        while (left < right) {
            if (s[left++] != s[right--]) return false;
        }
        return true;
    }

public:
    vector<vector<int>> palindromePairs(vector<string>& words) {
        vector<vector<int>> result;
        unordered_map<string, int> wordMap;
        
        // Step 1: Map the reverse of each word to its original index
        for (int i = 0; i < words.size(); ++i) {
            string rev = words[i];
            reverse(rev.begin(), rev.end());
            wordMap[rev] = i;
        }
        
        // Step 2: Check each word by partitioning it
        for (int i = 0; i < words.size(); ++i) {
            string word = words[i];
            int n = word.length();
            
            for (int j = 0; j <= n; ++j) {
                // Case A: left is a palindrome, look for reverse(right)
                if (isPalindrome(word, 0, j - 1)) {
                    string right = word.substr(j);
                    if (wordMap.count(right) && wordMap[right] != i) {
                        result.push_back({wordMap[right], i});
                    }
                }
                
                // Case B: right is a palindrome, look for reverse(left)
                // j < n prevents duplicate full-word matches already found in Case A
                if (j < n && isPalindrome(word, j, n - 1)) {
                    string left = word.substr(0, j);
                    if (wordMap.count(left) && wordMap[left] != i) {
                        result.push_back({i, wordMap[left]});
                    }
                }
            }
        }
        
        return result;
    }
};