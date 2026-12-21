
class Solution {
public:
    int solve(TreeNode* root, int num) {

        if (root == NULL) {
            return 0;
        }

       
        num = num * 10 + root->val;

        
        if (root->left == NULL && root->right == NULL) {
            return num;
        }

        
        int leftSum = solve(root->left, num);
        int rightSum = solve(root->right, num);

        return leftSum + rightSum;
    }

    int sumNumbers(TreeNode* root) {
        return solve(root, 0);
    }
};
