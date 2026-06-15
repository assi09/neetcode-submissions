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
    vector<int> rs(vector<int>& res,int level, TreeNode* root){

        if (root==nullptr)
            return {};
        
        if (level==res.size())
            res.push_back(root->val);
        
        if (root->right) rs(res,level+1,root->right);
        if (root->left) rs(res,level+1,root->left);

        return res;

    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;
        rs(res, 0, root);
        return res;
    }
};
