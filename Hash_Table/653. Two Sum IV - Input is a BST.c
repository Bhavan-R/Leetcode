#include <stdbool.h>
#include <stdlib.h>

void inorder(struct TreeNode* root, int* arr, int* n) {
    if (root == NULL)
        return;

    inorder(root->left, arr, n);
    arr[(*n)++] = root->val;
    inorder(root->right, arr, n);
}

bool findTarget(struct TreeNode* root, int k) {
    int* arr = (int*)malloc(10000 * sizeof(int));
    int n = 0;

    inorder(root, arr, &n);

    int left = 0, right = n - 1;

    while (left < right) {
        int sum = arr[left] + arr[right];

        if (sum == k) {
            free(arr);
            return true;
        } else if (sum < k) {
            left++;
        } else {
            right--;
        }
    }

    free(arr);
    return false;
}