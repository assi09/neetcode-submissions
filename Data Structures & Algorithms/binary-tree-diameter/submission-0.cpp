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
    int best = 0;

    int height(TreeNode* root) {
        if (root == nullptr) return 0;

        int L = height(root->left);
        int R = height(root->right);

        best = max(best, L + R);   // diameter through this node
        return 1 + max(L, R);      // height of this node
    }


    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return best;
    }

};
