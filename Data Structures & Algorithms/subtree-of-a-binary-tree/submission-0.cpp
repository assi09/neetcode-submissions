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

    bool isSameTree(TreeNode* p, TreeNode* q) {
        if ((p==nullptr && q!=nullptr) || (p!=nullptr && q==nullptr))
            return false;
        
        if (p==nullptr && q==nullptr)
            return true;
            
        if (p!=nullptr && q!=nullptr && p->val!=q->val)
            return false;

        bool isLeft= isSameTree(p->left, q->left);
        bool isRight = isSameTree(p->right, q->right);

        return isLeft && isRight;

    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        
        if ((root==nullptr && subRoot!=nullptr) || (root!=nullptr && subRoot==nullptr))
            return false;

        if (isSameTree(root,subRoot))
            return true;

        bool isLeftTree=isSubtree(root->left,subRoot);
        bool isRightTree=isSubtree(root->right,subRoot);

        return isLeftTree || isRightTree;        
    }
};
