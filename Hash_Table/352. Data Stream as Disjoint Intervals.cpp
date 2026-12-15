#include <vector>
#include <map>

class SummaryRanges {
private:
    std::map<int, int> intervals;

public:
    SummaryRanges() {}
    
    void addNum(int value) {
        auto next = intervals.upper_bound(value);
        auto prev = (next == intervals.begin()) ? intervals.end() : std::prev(next);
        
        if (prev != intervals.end() && prev->second >= value) {
            return;
        }
        
        bool mergePrev = (prev != intervals.end() && prev->second + 1 == value);
        bool mergeNext = (next != intervals.end() && value + 1 == next->first);
        
        if (mergePrev && mergeNext) {
            prev->second = next->second;
            intervals.erase(next);
        } else if (mergePrev) {
            prev->second = value;
        } else if (mergeNext) {
            intervals[value] = next->second;
            intervals.erase(next);
        } else {
            intervals[value] = value;
        }
    }
    
    std::vector<std::vector<int>> getIntervals() {
        std::vector<std::vector<int>> result;
        for (const auto& pair : intervals) {
            result.push_back({pair.first, pair.second});
        }
        return result;
    }
};