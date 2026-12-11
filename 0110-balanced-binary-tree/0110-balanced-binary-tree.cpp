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
    int Height(TreeNode* root){
        if(root == nullptr){
            return 0;
        }
        int LeftHeight = Height(root->left);
        int RightHeight = Height(root->right);
        if (LeftHeight == -1 || RightHeight == -1){
            return -1;
        }
        if (abs(LeftHeight - RightHeight) > 1){
            return -1;
        }
        return 1 + max(LeftHeight, RightHeight);
    }
    bool isBalanced(TreeNode* root) {
        return Height(root) != -1;
    }
};