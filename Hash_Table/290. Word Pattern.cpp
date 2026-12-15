class Solution {
public:
    bool wordPattern(string pattern, string s) {
        // Extract words from string s
        vector<string> words;
        stringstream ss(s);
        string word;
        while (ss >> word) {
            words.push_back(word);
        }
        
        // 1. Check if lengths match
        if (pattern.length() != words.size()) {
            return false;
        }
        
        // 2. Dual maps to ensure a bijection
        unordered_map<char, string> charToWord;
        unordered_map<string, char> wordToChar;
        
        for (int i = 0; i < pattern.length(); ++i) {
            char c = pattern[i];
            string w = words[i];
            
            // Check character to word mapping
            if (charToWord.count(c) && charToWord[c] != w) {
                return false;
            }
            
            // Check word to character mapping
            if (wordToChar.count(w) && wordToChar[w] != c) {
                return false;
            }
            
            // Establish the mappings
            charToWord[c] = w;
            wordToChar[w] = c;
        }
        
        return true;
    }
};