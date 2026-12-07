#include <string>
#include <vector>

class Solution {
public:
    bool isIsomorphic(std::string s, std::string t) {
        // Two arrays to store the last seen 1-based index position of each character
        int map_s[256] = {0};
        int map_t[256] = {0};
        
        for (int i = 0; i < s.length(); ++i) {
            // If the last seen positions don't match, the mapping is broken
            if (map_s[static_cast<unsigned char>(s[i])] != map_t[static_cast<unsigned char>(t[i])]) {
                return false;
            }
            
            // Update the last seen position using 1-based indexing (i + 1)
            // to distinguish from the default 0 initialization
            map_s[static_cast<unsigned char>(s[i])] = i + 1;
            map_t[static_cast<unsigned char>(t[i])] = i + 1;
        }
        
        return true;
    }
};