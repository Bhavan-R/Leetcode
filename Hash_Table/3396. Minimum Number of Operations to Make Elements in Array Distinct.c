int minimumOperations(int* nums, int numsSize) {
    int start = 0;
    int operations = 0;

    while (start < numsSize) {
        int seen[101] = {0};
        int distinct = 1;

        for (int i = start; i < numsSize; i++) {
            if (seen[nums[i]]) {
                distinct = 0;
                break;
            }
            seen[nums[i]] = 1;
        }

        if (distinct)
            return operations;

        start += 3;
        operations++;
    }

    return operations;
}