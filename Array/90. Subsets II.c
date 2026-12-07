#include <stdlib.h>

// Comparison function for qsort to sort elements in ascending order
int compare(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}

// Backtracking helper function
void backtrack(int* nums, int numsSize, int startIndex, int* currentSubset, int currentSize, 
               int*** result, int* returnSize, int** returnColumnSizes, int* capacity) {
    
    // Allocate memory blocks dynamically as the results grow
    if (*returnSize >= *capacity) {
        *capacity *= 2;
        *result = (int**)realloc(*result, (*capacity) * sizeof(int*));
        *returnColumnSizes = (int*)realloc(*returnColumnSizes, (*capacity) * sizeof(int));
    }
    
    // Copy the current subset into the results array
    (*result)[*returnSize] = (int*)malloc(currentSize * sizeof(int));
    for (int i = 0; i < currentSize; i++) {
        (*result)[*returnSize][i] = currentSubset[i];
    }
    (*returnColumnSizes)[*returnSize] = currentSize;
    (*returnSize)++;
    
    // Explore further branches
    for (int i = startIndex; i < numsSize; i++) {
        // Crucial skip condition: if this element is a duplicate of the previous element
        // AND the previous element was not part of the current recursive decision branch.
        if (i > startIndex && nums[i] == nums[i - 1]) {
            continue; 
        }
        
        // Include nums[i] in the current subset
        currentSubset[currentSize] = nums[i];
        
        // Move to the next index
        backtrack(nums, numsSize, i + 1, currentSubset, currentSize + 1, 
                  result, returnSize, returnColumnSizes, capacity);
    }
}

int** subsetsWithDup(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    // 1. Sort the array so that identical numbers sit adjacent to each other
    qsort(nums, numsSize, sizeof(int), compare);
    
    // 2. Initialize memory for return items
    int capacity = 32; // Initial dynamic capacity guess
    int** result = (int**)malloc(capacity * sizeof(int*));
    *returnColumnSizes = (int*)malloc(capacity * sizeof(int));
    *returnSize = 0;
    
    int* currentSubset = (int*)malloc(numsSize * sizeof(int));
    
    // 3. Start backtrack tree exploration
    backtrack(nums, numsSize, 0, currentSubset, 0, &result, returnSize, returnColumnSizes, &capacity);
    
    free(currentSubset);
    return result;
}