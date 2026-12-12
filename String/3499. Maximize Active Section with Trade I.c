#include <string.h>

int maxActiveSectionsAfterTrade(char* s) {
    int n = strlen(s);
    if (n == 0) return 0;

    int initial_ones = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            initial_ones++;
        }
    }

    int max_ones = initial_ones;
    int i = 0;

    while (i < n) {
        if (s[i] == '1') {
            int start_1 = i;
            while (i < n && s[i] == '1') {
                i++;
            }
            int end_1 = i - 1;

            if (start_1 > 0 && end_1 < n - 1) {
                int left_zero_count = 0;
                int j = start_1 - 1;
                while (j >= 0 && s[j] == '0') {
                    left_zero_count++;
                    j--;
                }

                int right_zero_count = 0;
                j = end_1 + 1;
                while (j < n && s[j] == '0') {
                    right_zero_count++;
                    j++;
                }

                int current_total = initial_ones + left_zero_count + right_zero_count;
                if (current_total > max_ones) {
                    max_ones = current_total;
                }
            }
        } else {
            i++;
        }
    }

    return max_ones;
}