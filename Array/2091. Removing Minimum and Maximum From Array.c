int minimumDeletions(int* nums, int numsSize) {
    int minIndex = 0, maxIndex = 0;

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] < nums[minIndex])
            minIndex = i;
        if (nums[i] > nums[maxIndex])
            maxIndex = i;
    }

    if (minIndex > maxIndex) {
        int temp = minIndex;
        minIndex = maxIndex;
        maxIndex = temp;
    }

    int a = maxIndex + 1;
    int b = numsSize - minIndex;
    int c = minIndex + 1 + numsSize - maxIndex;

    int ans = a;

    if (b < ans)
        ans = b;
    if (c < ans)
        ans = c;

    return ans;
}