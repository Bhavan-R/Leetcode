#include <vector>
#include <unordered_map>

using namespace std;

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