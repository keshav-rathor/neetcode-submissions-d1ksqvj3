/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* ans=NULL;
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        solver(root,p,q);
        return ans;
        
    }
    bool solver(TreeNode* root,TreeNode* p,TreeNode* q)
    {
        if(!root) return false;
        // if(root->val==p->val || root->val==q->val) return true;

        bool left=solver(root->left,p,q);
        bool right=solver(root->right,p,q);

        bool mid=(root->val==p->val || root->val==q->val);
        if((left==true && right==true) || (mid && (left ||right))) ans=root;
        return mid || left || right;
    }
};