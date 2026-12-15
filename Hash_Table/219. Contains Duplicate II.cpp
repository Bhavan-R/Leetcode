class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> last_seen;
        
        for (int i = 0; i < nums.size(); ++i) {
            int num = nums[i];
            
            // If the number exists and the index distance is <= k
            if (last_seen.count(num) && (i - last_seen[num] <= k)) {
                return true;
            }
            
            // Always update to the latest/closest index
            last_seen[num] = i;
        }
        
        return false;
    }
};