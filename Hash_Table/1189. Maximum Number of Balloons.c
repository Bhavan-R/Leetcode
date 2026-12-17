int maxNumberOfBalloons(char* text) {
    int count[26] = {0};

    for (int i = 0; text[i] != '\0'; i++) {
        count[text[i] - 'a']++;
    }

    int ans = count['b' - 'a'];
    
    if (count['a' - 'a'] < ans)
        ans = count['a' - 'a'];
    
    if (count['l' - 'a'] / 2 < ans)
        ans = count['l' - 'a'] / 2;
    
    if (count['o' - 'a'] / 2 < ans)
        ans = count['o' - 'a'] / 2;
    
    if (count['n' - 'a'] < ans)
        ans = count['n' - 'a'];

    return ans;
}