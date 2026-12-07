#include <string>
#include <vector>
#include <unordered_set>
#include <unordered_map>

using namespace std;

class Solution {
private:
    unordered_map<string, vector<string>> memo;

    vector<string> dfs(const string& s, const unordered_set<string>& wordSet) {
        if (memo.find(s) != memo.end()) {
            return memo[s];
        }

        vector<string> result;

        if (wordSet.find(s) != wordSet.end()) {
            result.push_back(s);
        }

        for (int i = 1; i < s.length(); ++i) {
            string prefix = s.substr(0, i);
            if (wordSet.find(prefix) != wordSet.end()) {
                string suffix = s.substr(i);
                vector<string> suffixSubresults = dfs(suffix, wordSet);
                
                for (const string& subres : suffixSubresults) {
                    result.push_back(prefix + " " + subres);
                }
            }
        }

        memo[s] = result;
        return result;
    }

public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> wordSet(wordDict.begin(), wordDict.end());
        return dfs(s, wordSet);
    }
};