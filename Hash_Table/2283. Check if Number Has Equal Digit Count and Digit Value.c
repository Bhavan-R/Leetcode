#include <stdbool.h>

bool digitCount(char* num) {
    int count[10] = {0};
    int n = 0;

    while (num[n] != '\0') {
        count[num[n] - '0']++;
        n++;
    }

    for (int i = 0; i < n; i++) {
        if (count[i] != num[i] - '0')
            return false;
    }

    return true;
}