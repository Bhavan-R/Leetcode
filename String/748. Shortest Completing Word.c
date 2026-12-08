char* shortestCompletingWord(char* licensePlate, char** words, int wordsSize) {
    int a[26] = {0};
    int i, j;

    for (i = 0; licensePlate[i]; i++) {
        if (licensePlate[i] >= 'A' && licensePlate[i] <= 'Z')
            a[licensePlate[i] - 'A']++;
        else if (licensePlate[i] >= 'a' && licensePlate[i] <= 'z')
            a[licensePlate[i] - 'a']++;
    }

    char *ans = NULL;
    int len = 1000;

    for (i = 0; i < wordsSize; i++) {
        int b[26] = {0};
        
        for (j = 0; words[i][j]; j++)
            b[words[i][j] - 'a']++;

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