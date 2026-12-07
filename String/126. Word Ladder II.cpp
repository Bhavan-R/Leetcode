#include <vector>
#include <string>
#include <unordered_set>
#include <unordered_map>
#include <queue>
#include <algorithm>

using namespace std;

class Solution {
private:
    unordered_map<string, int> dist;
    vector<vector<string>> ans;

    void dfs(string& curr, string& beginWord, vector<string>& path) {
        if (curr == beginWord) {
            vector<string> reversedPath = path;
            reverse(reversedPath.begin(), reversedPath.end());
            ans.push_back(reversedPath);
            return;
        }

        int steps = dist[curr];
        string next = curr;
        for (int i = 0; i < next.length(); i++) {
            char original = next[i];
            for (char c = 'a'; c <= 'z'; ++c) {
                next[i] = c;
                if (dist.count(next) && dist[next] == steps - 1) {
                    path.push_back(next);
                    dfs(next, beginWord, path);
                    path.pop_back();
                }
            }
            next[i] = original;
        }
    }

public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(), wordList.end());
        if (!st.count(endWord)) return {};

        queue<string> q;
        q.push(beginWord);
        dist[beginWord] = 0;
        st.erase(beginWord);

        bool found = false;
        while (!q.empty()) {
            int size = q.size();
            unordered_set<string> visitedThisLevel;
            
            for (int i = 0; i < size; i++) {
                string curr = q.front();
                q.pop();

                if (curr == endWord) {
                    found = true;
                }

                string next = curr;
                for (int j = 0; j < next.length(); j++) {
                    char original = next[j];
                    for (char c = 'a'; c <= 'z'; c++) {
                        next[j] = c;
                        if (st.count(next)) {
                            if (!dist.count(next)) {
                                dist[next] = dist[curr] + 1;
                                q.push(next);
                                visitedThisLevel.insert(next);
                            }
                        }
                    }
                    next[j] = original;
                }
            }
            
            if (found) break;
            for (const string& word : visitedThisLevel) {
                st.erase(word);
            }
        }

        if (!dist.count(endWord)) return {};

        vector<string> path = {endWord};
        dfs(endWord, beginWord, path);
        return ans;
    }
};