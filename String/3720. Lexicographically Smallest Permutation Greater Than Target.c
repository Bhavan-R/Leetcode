// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

char* lexGreaterPermutation(char* s, char* target) {
    int n = strlen(s);
    int count[26] = {0};
    for (int i = 0; i < n; i++) {
        count[s[i] - 'a']++;
    }

    int match_len = 0;
    while (match_len < n && count[target[match_len] - 'a'] > 0) {
        count[target[match_len] - 'a']--;
        match_len++;
    }

    for (int L = match_len; L >= 0; L--) {
        if (L < match_len) {
            count[target[L] - 'a']++;
        }

        if (L == n) continue;

        int target_char = target[L] - 'a';
        for (int c = target_char + 1; c < 26; c++) {
            if (count[c] > 0) {
                char* result = (char*)malloc((n + 1) * sizeof(char));
                
                for (int i = 0; i < L; i++) {
                    result[i] = target[i];
                }

                result[L] = 'a' + c;
                count[c]--;

                int idx = L + 1;
                for (int char_i = 0; char_i < 26; char_i++) {
                    while (count[char_i] > 0) {
                        result[idx++] = 'a' + char_i;
                        count[char_i]--;
                    }
                }
                result[n] = '\0';
                return result;
            }
        }
    }

    char* result = (char*)malloc(1 * sizeof(char));
    result[0] = '\0';
    return result;
}