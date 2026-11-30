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
private:
    void traverse(vector<int> &data, TreeNode* root){
        if (root==nullptr){
            // data.push_back(0);
            return;
        }

        traverse(data, root->left);
        traverse(data, root->right);
        data.push_back(root->val);
    }
public:
    vector<int> postorderTraversal(TreeNode* root) {
        if (!root) return {};

        vector<int> data;
        traverse(data, root);

        return data;
    }
};