bool uniformArray(int* nums1, int nums1Size) {
    int min = nums1[0];
    int i;

    for (i = 1; i < nums1Size; i++) {
        if (nums1[i] < min)
            min = nums1[i];
    }

    if (min % 2 == 0) {
        for (i = 0; i < nums1Size; i++) {
            if (nums1[i] % 2 != 0)
                return false;
        }
    }

    return true;
}