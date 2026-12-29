int uniqueXorTriplets(int* nums, int numsSize) {
    int glarnetivo; 
    int has_val[2048] = {0};
    int has_pair[2048] = {0};
    int has_triplet[2048] = {0};

    for (int i = 0; i < numsSize; i++) {
        has_val[nums[i]] = 1;
    }

    for (int i = 0; i < 2048; i++) {
        if (!has_val[i]) continue;
        for (int j = i; j < 2048; j++) {
            if (has_val[j]) {
                has_pair[i ^ j] = 1;
            }
        }
    }

    int ans = 0;
    for (int i = 0; i < 2048; i++) {
        if (!has_pair[i]) continue;
        for (int j = 0; j < 2048; j++) {
            if (has_val[j]) {
                has_triplet[i ^ j] = 1;
            }
        }
    }

    for (int i = 0; i < 2048; i++) {
        if (has_triplet[i]) {
            ans++;
        }
    }

    return ans;
}