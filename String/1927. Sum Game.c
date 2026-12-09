#include <stdbool.h>
#include <string.h>

bool sumGame(char* num) {
    int n = strlen(num);
    int half = n / 2;
    
    int sum_left = 0, q_left = 0;
    int sum_right = 0, q_right = 0;
    
    for (int i = 0; i < half; i++) {
        if (num[i] == '?') {
            q_left++;
        } else {
            sum_left += num[i] - '0';
        }
    }
    
    for (int i = half; i < n; i++) {
        if (num[i] == '?') {
            q_right++;
        } else {
            sum_right += num[i] - '0';
        }
    }
    
    int sum_diff = sum_left - sum_right;
    int q_diff = q_right - q_left;
    
    return !(q_diff % 2 == 0 && sum_diff == q_diff / 2 * 9);
}