#include <vector>
#include <string>
#include <unordered_set>

class Solution {
public:
    std::vector<std::string> findRepeatedDnaSequences(std::string s) {
        if (s.length() < 10) {
            return {};
        }
        
        std::unordered_set<std::string> seen;
        std::unordered_set<std::string> repeated;
        
        for (size_t i = 0; i <= s.length() - 10; ++i) {
            std::string sub = s.substr(i, 10);
            
            if (seen.find(sub) != seen.end()) {
                repeated.insert(sub);
            } else {
                seen.insert(sub);
            }
        }
        
        return std::vector<std::string>(repeated.begin(), repeated.end());
    }
};