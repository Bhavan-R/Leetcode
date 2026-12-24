#include <climits>
#include <cmath>

class Solution {
public:
    int divide(int dividend, int divisor) {
        // 1. Handle the explicit overflow case
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        // 2. Determine the sign of the quotient
        bool isNegative = (dividend < 0) ^ (divisor < 0);

        // 3. Work with absolute values in 64-bit integer space to prevent overflow
        long long absDividend = std::abs((long long)dividend);
        long long absDivisor = std::abs((long long)divisor);
        long long quotient = 0;

        // 4. Perform bitwise exponential subtraction
        while (absDividend >= absDivisor) {
            long long tempDivisor = absDivisor;
            long long count = 1;

            // Keep doubling the divisor until it exceeds the remaining dividend
            while (absDividend >= (tempDivisor << 1)) {
                tempDivisor <<= 1;
                count <<= 1;
            }

            // Deduct the largest doubled chunk found and accumulate the count
            absDividend -= tempDivisor;
            quotient += count;
        }

        // 5. Apply sign and return
        return isNegative ? -quotient : quotient;
    }
};