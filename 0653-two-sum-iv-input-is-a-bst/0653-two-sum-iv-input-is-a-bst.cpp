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
    void inorder(TreeNode* root) {
        if(root == NULL) return;
        inorder(root->left);
        arr.push_back(root->val);
        inorder(root->right);
    }

vector<int> arr;
    bool findTarget(TreeNode* root, int k) {
        arr.clear();
        inorder(root);
        int n = arr.size();
        int st = 0, end = n-1;
        while(st < end) {
            if(arr[st] + arr[end] == k) {
                return true;
            }
            else if(arr[st] + arr[end] > k) {
                end--;
            }
            else {
                st++;
            }
        }
        return false;
    }
};