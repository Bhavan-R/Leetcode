#include <stdlib.h>

int mirrorDistance(int n) {
    long long temp = n;
    long long rev = 0;
    
    while (temp > 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }
    
    return (int)labs((long long)n - rev);
}