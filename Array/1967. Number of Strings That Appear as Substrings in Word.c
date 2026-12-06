#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int numOfStrings(char** patterns, int patternsSize, char* word) {
    int count = 0;

    for (int i = 0; i < patternsSize; i++) {
        if (strstr(word, patterns[i]) != NULL) {
            count++;
        }
    }

    return count;
}

int main() {
    int n;
    scanf("%d", &n);

    char** patterns = malloc(n * sizeof(char*));

    for (int i = 0; i < n; i++) {
        patterns[i] = malloc(101 * sizeof(char));
        scanf("%100s", patterns[i]);
    }

    char word[101];
    scanf("%100s", word);

    printf("%d", numOfStrings(patterns, n, word));

    for (int i = 0; i < n; i++) {
        free(patterns[i]);
    }

    free(patterns);

    return 0;
}