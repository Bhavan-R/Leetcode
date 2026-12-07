#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char* shortestCompletingWord(char* licensePlate, char** words, int wordsSize) {
    int a[26] = {0};
    int i, j;

    for (i = 0; licensePlate[i]; i++) {
        if (isalpha((unsigned char)licensePlate[i])) {
            a[tolower((unsigned char)licensePlate[i]) - 'a']++;
        }
    }

    char* ans = NULL;
    int len = 1000;

    for (i = 0; i < wordsSize; i++) {
        int b[26] = {0};

        for (j = 0; words[i][j]; j++) {
            b[words[i][j] - 'a']++;
        }

        int ok = 1;

        for (j = 0; j < 26; j++) {
            if (b[j] < a[j]) {
                ok = 0;
                break;
            }
        }

        if (ok && (int)strlen(words[i]) < len) {
            ans = words[i];
            len = strlen(words[i]);
        }
    }

    return ans;
}

int main() {
    char licensePlate[100];
    int n;

    scanf("%99s", licensePlate);
    scanf("%d", &n);

    char** words = (char**)malloc(n * sizeof(char*));

    for (int i = 0; i < n; i++) {
        words[i] = (char*)malloc(100 * sizeof(char));
        scanf("%99s", words[i]);
    }

    char* result = shortestCompletingWord(licensePlate, words, n);

    if (result != NULL) {
        printf("%s\n", result);
    }

    for (int i = 0; i < n; i++) {
        free(words[i]);
    }

    free(words);

    return 0;
}