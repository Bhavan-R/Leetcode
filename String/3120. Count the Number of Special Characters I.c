#include <stdbool.h>

int numberOfSpecialChars(char* s) {
    bool l[26] = {0}, u[26] = {0};
    int c = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') l[s[i] - 'a'] = 1;
        else if (s[i] >= 'A' && s[i] <= 'Z') u[s[i] - 'A'] = 1;
    }
    for (int i = 0; i < 26; i++) c += (l[i] && u[i]);
    return c;
}