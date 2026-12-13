
class Solution {
public:

    unordered_map<int, int> mp;
    int preorderIndex = 0;

    TreeNode* buildTree(vector<int>& preorder,
                        vector<int>& inorder) {

        
        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        return construct(preorder, 0, inorder.size() - 1);
    }

    TreeNode* construct(vector<int>& preorder,
                        int left, int right) {

        
        if (left > right)
            return NULL;

        
        int rootValue = preorder[preorderIndex++];

        TreeNode* root = new TreeNode(rootValue);

        
        int mid = mp[rootValue];

        
        root->left = construct(preorder, left, mid - 1);

        
        root->right = construct(preorder, mid + 1, right);

        return root;
    }
};
