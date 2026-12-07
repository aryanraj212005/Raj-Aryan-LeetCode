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
    vector<int>ans;
    int getMinimumDifference(TreeNode* root) {
        if(root == NULL) return 0;
        
        getMinimumDifference(root->left);
        ans.push_back(root->val);
        getMinimumDifference(root->right);
        int mini = INT_MAX;
        for(int i=1;i<ans.size();i++) {
            mini = min(abs(ans[i] - ans[i-1]) , mini); 
        }
        return mini;
    }
};