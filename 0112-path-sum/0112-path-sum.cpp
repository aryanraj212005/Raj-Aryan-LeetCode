/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    long long sum = 0;
    bool hasPathSum(TreeNode* root, int tgt) {
        if(root == NULL) return false;
        tgt -= root->val;
        if(root->left == NULL && root->right == NULL) {
            return tgt == 0;
        }
        return hasPathSum(root->left , tgt) || hasPathSum(root->right , tgt);
    }
};