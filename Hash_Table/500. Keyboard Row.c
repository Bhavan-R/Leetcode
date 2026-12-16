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