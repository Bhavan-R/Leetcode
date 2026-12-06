#include <vector>
#include <unordered_map>

class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        int n = nums.size();
        std::unordered_map<int, int> counts;
        
        for (int num : nums) {
            counts[num]++;
        }
        
        std::vector<std::vector<int>> buckets(n + 1);
        for (auto& p : counts) {
            int element = p.first;
            int frequency = p.second;
            buckets[frequency].push_back(element);
        }
        
        std::vector<int> result;
        for (int i = n; i >= 0 && result.size() < k; --i) {
            for (int num : buckets[i]) {
                result.push_back(num);
                if (result.size() == k) {
                    return result;
                }
            }
        }
        
        return result;
    }
};