int mostFrequentEven(int* nums, int numsSize) {
    int count[100001] = {0};
    int ans = -1;
    int max = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] % 2 == 0)
            count[nums[i]]++;
    }

    for (int i = 0; i <= 100000; i += 2) {
        if (count[i] > max) {
            max = count[i];
            ans = i;
        }
    }

    return ans;
}