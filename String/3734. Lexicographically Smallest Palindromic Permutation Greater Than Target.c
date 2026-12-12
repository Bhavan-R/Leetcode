#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

char* lexPalindromicPermutation(char* s, char* target) {
    int n = strlen(s);
    int freq[26] = {0};
    for (int k = 0; k < n; k++) {
        freq[s[k] - 'a']++;
    }

    int odd_count = 0;
    char mid_char = 0;
    for (int c = 0; c < 26; c++) {
        if (freq[c] % 2 != 0) {
            odd_count++;
            mid_char = 'a' + c;
        }
    }

    if (odd_count > 1) {
        char* empty = (char*)malloc(1);
        empty[0] = '\0';
        return empty;
    }

    int half_freq[26];
    for (int c = 0; c < 26; c++) {
        half_freq[c] = freq[c] / 2;
    }

    int m = n / 2;

    bool caseB_valid = true;
    int target_prefix_freq[26] = {0};
    for (int k = 0; k < m; k++) {
        int c = target[k] - 'a';
        target_prefix_freq[c]++;
        if (target_prefix_freq[c] > half_freq[c]) {
            caseB_valid = false;
            break;
        }
    }

    if (caseB_valid) {
        char* P = (char*)malloc(n + 1);
        for (int k = 0; k < m; k++) {
            P[k] = target[k];
        }
        if (n % 2 != 0) {
            P[m] = mid_char;
        }
        for (int k = 0; k < m; k++) {
            P[n - 1 - k] = target[k];
        }
        P[n] = '\0';

        if (strcmp(P, target) > 0) {
            return P;
        }
        free(P);
    }

    int L = 0;
    int count[26] = {0};
    while (L < m) {
        int c = target[L] - 'a';
        if (count[c] + 1 > half_freq[c]) {
            break;
        }
        count[c]++;
        L++;
    }

    int start_i = (m - 1 < L) ? (m - 1) : L;
    if (start_i >= 0) {
        while (L > start_i) {
            L--;
            count[target[L] - 'a']--;
        }
    }

    for (int i = start_i; i >= 0; i--) {
        int rem[26];
        for (int c = 0; c < 26; c++) {
            rem[c] = half_freq[c] - count[c];
        }

        int target_c = target[i] - 'a';
        int chosen_c = -1;
        for (int c = target_c + 1; c < 26; c++) {
            if (rem[c] > 0) {
                chosen_c = c;
                break;
            }
        }

        if (chosen_c != -1) {
            char* P = (char*)malloc(n + 1);
            for (int k = 0; k < i; k++) {
                P[k] = target[k];
            }
            P[i] = 'a' + chosen_c;
            rem[chosen_c]--;

            for (int k = i + 1; k < m; k++) {
                for (int c = 0; c < 26; c++) {
                    if (rem[c] > 0) {
                        P[k] = 'a' + c;
                        rem[c]--;
                        break;
                    }
                }
            }

            if (n % 2 != 0) {
                P[m] = mid_char;
            }

            for (int k = 0; k < m; k++) {
                P[n - 1 - k] = P[k];
            }
            P[n] = '\0';

            return P;
        }

        if (i > 0) {
            count[target[i - 1] - 'a']--;
        }
    }

    char* empty = (char*)malloc(1);
    empty[0] = '\0';
    return empty;
}