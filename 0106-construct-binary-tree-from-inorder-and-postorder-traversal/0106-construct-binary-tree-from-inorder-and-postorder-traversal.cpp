
class Solution {
public:

    unordered_map<int, int> mp;
    int postIndex;

    TreeNode* buildTree(vector<int>& inorder,
                        vector<int>& postorder) {

       
        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

       
        postIndex = postorder.size() - 1;

        return construct(postorder, 0, inorder.size() - 1);
    }

    TreeNode* construct(vector<int>& postorder,
                        int left, int right) {

        
        if (left > right)
            return NULL;

        int rootValue = postorder[postIndex--];

        TreeNode* root = new TreeNode(rootValue);

        
        int mid = mp[rootValue];

       
        root->right = construct(postorder, mid + 1, right);

        
        root->left = construct(postorder, left, mid - 1);

        return root;
    }
};
