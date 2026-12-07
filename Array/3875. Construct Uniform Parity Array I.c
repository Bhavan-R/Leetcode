bool uniformArray(int* nums1, int nums1Size) {
    int oddCount = 0, evenCount = 0;
    for (int i = 0; i < nums1Size; i++) {
        if (nums1[i] % 2 != 0) oddCount++;
        else evenCount++;
    }

    bool feasibleEven = (oddCount == 0) || (oddCount >= 2);
    bool feasibleOdd = (evenCount == 0) || (oddCount >= 1);

    return feasibleEven || feasibleOdd;
}