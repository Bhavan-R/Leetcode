#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* shortestBeautifulSubstring(char* s, int k) {
    int n = strlen(s);
    int ones_indices[105];
    int ones_count = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            ones_indices[ones_count++] = i;
        }
    }

    if (ones_count < k) {
        char* empty_res = (char*)malloc(1 * sizeof(char));
        empty_res[0] = '\0';
        return empty_res;
    }

    int min_len = n + 1;
    int best_start = -1;

    for (int i = 0; i <= ones_count - k; i++) {
        int start = ones_indices[i];
        int end = ones_indices[i + k - 1];
        int current_len = end - start + 1;

        if (current_len < min_len) {
            min_len = current_len;
            best_start = start;
        } else if (current_len == min_len) {
            if (strncmp(s + start, s + best_start, min_len) < 0) {
                best_start = start;
            }
        }
    }

    char* result = (char*)malloc((min_len + 1) * sizeof(char));
    strncpy(result, s + best_start, min_len);
    result[min_len] = '\0';

    return result;
}