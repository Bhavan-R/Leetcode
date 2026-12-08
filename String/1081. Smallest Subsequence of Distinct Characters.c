#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

char* smallestSubsequence(char* s) {
    int len = strlen(s);
    int last_idx[26] = {0};
    bool seen[26] = {false};
    
    for (int i = 0; i < len; i++) {
        last_idx[s[i] - 'a'] = i;
    }
    
    char* stack = (char*)malloc((len + 1) * sizeof(char));
    int top = -1;
    
    for (int i = 0; i < len; i++) {
        char curr = s[i];
        int curr_idx = curr - 'a';
        
        if (seen[curr_idx]) {
            continue;
        }
        
        while (top >= 0 && stack[top] > curr && last_idx[stack[top] - 'a'] > i) {
            seen[stack[top] - 'a'] = false;
            top--;
        }
        
        stack[++top] = curr;
        seen[curr_idx] = true;
    }
    
    stack[++top] = '\0';
    return stack;
}