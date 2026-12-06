int maxDistance(int* colors, int colorsSize) {
    int maxDist = 0;
    for (int i = 0; i < colorsSize; i++) {
        for (int j = colorsSize - 1; j > i; j--) {
            if (colors[i] != colors[j]) {
                int dist = j - i;
                if (dist > maxDist) maxDist = dist;
                break;
            }
        }
    }
    return maxDist;
}