int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
    long long area1 = (long long)(ax2 - ax1) * (ay2 - ay1);
    long long area2 = (long long)(bx2 - bx1) * (by2 - by1);

    int left = ax1 > bx1 ? ax1 : bx1;
    int right = ax2 < bx2 ? ax2 : bx2;
    int bottom = ay1 > by1 ? ay1 : by1;
    int top = ay2 < by2 ? ay2 : by2;

    int overlap_width = right > left ? right - left : 0;
    int overlap_height = top > bottom ? top - bottom : 0;
    long long overlap_area = (long long)overlap_width * overlap_height;

    return (int)(area1 + area2 - overlap_area);
}