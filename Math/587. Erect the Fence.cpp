class Solution {
public:
    int crossProduct(const vector<int>& a, const vector<int>& b, const vector<int>& c) {
        return (b[0] - a[0]) * (c[1] - a[1]) - (b[1] - a[1]) * (c[0] - a[0]);
    }

    vector<vector<int>> outerTrees(vector<vector<int>>& trees) {
        if (trees.size() <= 3) {
            return trees;
        }

        sort(trees.begin(), trees.end(), [](const vector<int>& a, const vector<int>& b) {
            if (a[0] == b[0]) {
                return a[1] < b[1];
            }
            return a[0] < b[0];
        });

        vector<vector<int>> lower;
        for (const auto& tree : trees) {
            while (lower.size() >= 2 && crossProduct(lower[lower.size() - 2], lower.back(), tree) < 0) {
                lower.pop_back();
            }
            lower.push_back(tree);
        }

        vector<vector<int>> upper;
        for (int i = trees.size() - 1; i >= 0; --i) {
            while (upper.size() >= 2 && crossProduct(upper[upper.size() - 2], upper.back(), trees[i]) < 0) {
                upper.pop_back();
            }
            upper.push_back(trees[i]);
        }

        lower.insert(lower.end(), upper.begin(), upper.end());
        
        sort(lower.begin(), lower.end());
        lower.erase(unique(lower.begin(), lower.end()), lower.end());

        return lower;
    }
};