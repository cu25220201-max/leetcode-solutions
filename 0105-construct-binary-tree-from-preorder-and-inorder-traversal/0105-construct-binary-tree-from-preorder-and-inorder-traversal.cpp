
class Solution {
public:
    unordered_map<int, int> indexMap;
    int preIndex = 0;

    TreeNode* helper(vector<int>& preorder, int left, int right) {
        if (left > right) {
            return nullptr;
        }

        
        int rootVal = preorder[preIndex++];

        TreeNode* root = new TreeNode(rootVal);

        
        int mid = indexMap[rootVal];

        
        root->left = helper(preorder, left, mid - 1);
        root->right = helper(preorder, mid + 1, right);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < inorder.size(); i++) {
            indexMap[inorder[i]] = i;
        }

        preIndex = 0;

        return helper(preorder, 0, inorder.size() - 1);
    }
};
