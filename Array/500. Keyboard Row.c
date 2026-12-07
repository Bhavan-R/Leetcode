#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char** findWords(char** words, int wordsSize, int* returnSize) {
    char *row1 = "qwertyuiop";
    char *row2 = "asdfghjkl";
    char *row3 = "zxcvbnm";

    char **result = (char **)malloc(wordsSize * sizeof(char *));
    *returnSize = 0;

    for (int i = 0; i < wordsSize; i++) {
        char *word = words[i];
        char *row;

        char first = tolower(word[0]);

        if (strchr(row1, first))
            row = row1;
        else if (strchr(row2, first))
            row = row2;
        else
            row = row3;

        int valid = 1;

        for (int j = 1; word[j] != '\0'; j++) {
            char ch = tolower(word[j]);

            if (!strchr(row, ch)) {
                valid = 0;
                break;
            }
        }

        if (valid) {
            result[*returnSize] = (char *)malloc(strlen(word) + 1);
            strcpy(result[*returnSize], word);
            (*returnSize)++;
        }
    }

    return result;
}

int main() {
    int n;
    scanf("%d", &n);

    char **words = (char **)malloc(n * sizeof(char *));

    for (int i = 0; i < n; i++) {
        words[i] = (char *)malloc(100 * sizeof(char));
        scanf("%99s", words[i]);
    }

    int returnSize;
    char **result = findWords(words, n, &returnSize);

    for (int i = 0; i < returnSize; i++) {
        printf("%s ", result[i]);
        free(result[i]);
    }

    free(result);

    for (int i = 0; i < n; i++) {
        free(words[i]);
    }

    free(words);

    return 0;
}