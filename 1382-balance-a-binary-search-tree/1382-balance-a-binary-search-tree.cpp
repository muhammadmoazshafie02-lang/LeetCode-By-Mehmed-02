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
    void Inorder(TreeNode* root, vector<int>& Values){
        if(root == nullptr){
            return;
        }
        Inorder(root->left, Values);
        Values.push_back(root->val);
        Inorder(root->right, Values);
    }
    TreeNode* BuildTree(vector<int>& Values, int Start, int End){
        if(Start > End){
            return nullptr;
        }
        int Mid = (Start + End) / 2;
        TreeNode* root = new TreeNode(Values[Mid]);
        root->left = BuildTree(Values, Start, Mid - 1);
        root->right = BuildTree(Values, Mid + 1, End);
        return root;
    }
    TreeNode* balanceBST(TreeNode* root) {
        vector<int> Values;
        Inorder(root, Values);
        return BuildTree(Values, 0, Values.size() - 1);  
    }
};