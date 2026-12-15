#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    string getHint(string secret, string guess) {
        int bulls = 0;
        int cows = 0;
        
        // Frequency arrays for digits 0-9
        vector<int> secretCounts(10, 0);
        vector<int> guessCounts(10, 0);
        
        for (int i = 0; i < secret.length(); ++i) {
            if (secret[i] == guess[i]) {
                bulls++;
            } else {
                // Convert char to int index
                secretCounts[secret[i] - '0']++;
                guessCounts[guess[i] - '0']++;
            }
        }
        
        // Sum up the minimum overlaps for cows
        for (int i = 0; i < 10; ++i) {
            cows += min(secretCounts[i], guessCounts[i]);
        }
        
        // Format the output as "xAyB"
        return to_string(bulls) + "A" + to_string(cows) + "B";
    }
};