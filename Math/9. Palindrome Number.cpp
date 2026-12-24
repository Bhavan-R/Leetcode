class Solution {
public:
    bool isPalindrome(int x) {
        // Disqualify negative numbers and numbers ending in 0 (except 0 itself)
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }
        
        int revertedNumber = 0;
        // Keep reversing until we reach the middle of the number
        while (x > revertedNumber) {
            revertedNumber = revertedNumber * 10 + x % 10;
            x /= 10;
        }
        
        // Even length: x == revertedNumber (e.g., 1221 -> x = 12, revertedNumber = 12)
        // Odd length: x == revertedNumber / 10 (e.g., 121 -> x = 1, revertedNumber = 12)
        return x == revertedNumber || x == revertedNumber / 10;
    }
};