#include <string.h>

// Helper function to find the largest rectangle area in a histogram (LeetCode 84)
int largestRectangleArea(int* heights, int heightsSize) {
    int* stack = (int*)malloc((heightsSize + 1) * sizeof(int));
    int top = -1;
    int maxArea = 0;
    
    for (int i = 0; i <= heightsSize; i++) {
        // Use a virtual height of 0 at the end to flush out any remaining elements in the stack
        int currentHeight = (i == heightsSize) ? 0 : heights[i];
        
        while (top != -1 && heights[stack[top]] >= currentHeight) {
            int height = heights[stack[top--]];
            int width = (top == -1) ? i : (i - stack[top] - 1);
            int area = height * width;
            if (area > maxArea) {
                maxArea = area;
            }
        }
        stack[++top] = i;
    }
    
    free(stack);
    return maxArea;
}

int maximalRectangle(char** matrix, int matrixSize, int* matrixColSize) {
    if (matrixSize == 0 || matrixColSize[0] == 0) return 0;
    
    int cols = matrixColSize[0];
    // Dynamic programming array to store the histogram heights for the current row
    int* heights = (int*)calloc(cols, sizeof(int));
    int maxTotalArea = 0;
    
    for (int i = 0; i < matrixSize; i++) {
        for (int j = 0; j < cols; j++) {
            // If current cell is '1', add to previous height; otherwise reset to 0
            if (matrix[i][j] == '1') {
                heights[j] += 1;
            } else {
                heights[j] = 0;
            }
        }
        
        // Find the maximum rectangle for the histogram up to the current row
        int area = largestRectangleArea(heights, cols);
        if (area > maxTotalArea) {
            maxTotalArea = area;
        }
    }
    
    free(heights);
    return maxTotalArea;
}