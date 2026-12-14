#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
private:
    unordered_map<int, int> inorderMap;
    int preorderIdx = 0;

    TreeNode* helper(vector<int>& preorder, int left, int right) {
        if (left > right) {
            return nullptr;
        }

        int rootVal = preorder[preorderIdx++];
        TreeNode* root = new TreeNode(rootVal);

        int inorderRootIdx = inorderMap[rootVal];

        root->left = helper(preorder, left, inorderRootIdx - 1);
        root->right = helper(preorder, inorderRootIdx + 1, right);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        inorderMap.clear();
        preorderIdx = 0;
        
        for (int i = 0; i < inorder.size(); i++) {
            inorderMap[inorder[i]] = i;
        }

        return helper(preorder, 0, inorder.size() - 1);
    }
};