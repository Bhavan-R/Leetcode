#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <random>
using namespace std;

class Solution {
private:
    int sz;
    unordered_map<int, int> mapping;
    mt19937 rng;

public:
    Solution(int n, vector<int>& blacklist) {
        rng.seed(random_device{}());

        sz = n - blacklist.size();

        unordered_set<int> w;

        for (int i = sz; i < n; ++i) {
            w.insert(i);
        }

        for (int x : blacklist) {
            w.erase(x);
        }

        auto it = w.begin();

        for (int x : blacklist) {
            if (x < sz) {
                mapping[x] = *it;
                ++it;
            }
        }
    }

    int pick() {
        uniform_int_distribution<int> dist(0, sz - 1);
        int idx = dist(rng);

        if (mapping.count(idx)) {
            return mapping[idx];
        }

        return idx;
    }
};

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> blacklist(m);

    for (int i = 0; i < m; i++) {
        cin >> blacklist[i];
    }

    Solution s(n, blacklist);

    int k;
    cin >> k;

    for (int i = 0; i < k; i++) {
        cout << s.pick() << endl;
    }

    return 0;
}