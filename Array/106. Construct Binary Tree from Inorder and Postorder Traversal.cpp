
#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
private:
    unordered_map<int, int> inorderMap;
    int postorderIdx;

    TreeNode* helper(vector<int>& postorder, int left, int right) {
        if (left > right) {
            return nullptr;
        }

        int rootVal = postorder[postorderIdx--];
        TreeNode* root = new TreeNode(rootVal);

        int inorderRootIdx = inorderMap[rootVal];

        root->right = helper(postorder, inorderRootIdx + 1, right);
        root->left = helper(postorder, left, inorderRootIdx - 1);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        inorderMap.clear();
        postorderIdx = postorder.size() - 1;

        for (int i = 0; i < inorder.size(); i++) {
            inorderMap[inorder[i]] = i;
        }

        return helper(postorder, 0, inorder.size() - 1);
    }
};

void preorder(TreeNode* root) {
    if (root == nullptr) {
        return;
    }

    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    int n;
    cin >> n;

    vector<int> inorder(n);
    vector<int> postorder(n);

    for (int i = 0; i < n; i++) {
        cin >> inorder[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> postorder[i];
    }

    Solution obj;
    TreeNode* root = obj.buildTree(inorder, postorder);

    preorder(root);

    return 0;
}
