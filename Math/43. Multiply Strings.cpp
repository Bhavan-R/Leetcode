#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string multiply(string num1, string num2) {
        // Handle immediate base case
        if (num1 == "0" || num2 == "0") {
            return "0";
        }
        
        int m = num1.length();
        int n = num2.length();
        vector<int> result(m + n, 0);
        
        // Multiply from right to left
        for (int i = m - 1; i >= 0; --i) {
            for (int j = n - 1; j >= 0; --j) {
                int mul = (num1[i] - '0') * (num2[j] - '0');
                int sum = mul + result[i + j + 1];
                
                result[i + j + 1] = sum % 10; // Units digit
                result[i + j] += sum / 10;    // Carry forward
            }
        }
        
        // Convert the vector array into a string
        string product = "";
        for (int digit : result) {
            // Skip leading zeros
            if (!(product.empty() && digit == 0)) {
                product.push_back(digit + '0');
            }
        }
        
        return product.empty() ? "0" : product;
    }
};