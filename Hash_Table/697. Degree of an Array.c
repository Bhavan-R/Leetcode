int findShortestSubArray(int* nums, int numsSize) {
    int count[50000] = {0};
    int first[50000];
    int last[50000];
    
    for (int i = 0; i < 50000; i++) {
        first[i] = -1;
    }
    
    int deg = 0;
    for (int i = 0; i < numsSize; i++) {
        int x = nums[i];
        if (first[x] == -1) {
            first[x] = i;
        }
        last[x] = i;
        count[x]++;
        if (count[x] > deg) {
            deg = count[x];
        }
    }
    
    int ans = numsSize;
    for (int i = 0; i < numsSize; i++) {
        int x = nums[i];
        if (count[x] == deg) {
            int len = last[x] - first[x] + 1;
            if (len < ans) {
                ans = len;
            }
        }
    }
    
    return ans;
}