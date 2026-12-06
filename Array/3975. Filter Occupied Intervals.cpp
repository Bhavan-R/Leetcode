class Solution {
public:
    vector<vector<int>> filterOccupiedIntervals(vector<vector<int>>& occupiedIntervals, int freeStart, int freeEnd) {
        if (occupiedIntervals.empty()) return {};

        sort(occupiedIntervals.begin(), occupiedIntervals.end());

        vector <vector<int>> merged;
        merged.push_back(occupiedIntervals[0]);

        for (size_t i = 1; i < occupiedIntervals.size(); ++i) {
            if (occupiedIntervals[i][0] <= merged.back()[1] + 1) {
                merged.back()[1] = max (merged.back()[1] , occupiedIntervals[i][1]);
            } else {
                merged.push_back(occupiedIntervals[i]);
            }
        }

        vector <vector<int>> result;

        for (const auto& interval : merged) {
            int start = interval[0];
            int end = interval[1];

            if (end < freeStart || start > freeEnd) {
                result.push_back({start,end});
            } else {
                if (start < freeStart) {
                    result.push_back({start, freeStart - 1});
                }
                if (end > freeEnd) {
                    result.push_back({freeEnd + 1, end});
                }
            }
        }
        return result;
    }
};