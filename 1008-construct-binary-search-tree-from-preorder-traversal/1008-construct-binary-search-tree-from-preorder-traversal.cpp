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
   TreeNode * Bst(vector<int>&pre,int& idx, int lower ,int upper){
    if(idx==pre.size()|| pre[idx]<lower || pre[idx]>upper){
        return NULL;
    }
    TreeNode *root=new TreeNode(pre[idx++]);
    root->left=Bst(pre,idx,lower,root->val);
    root->right=Bst(pre,idx,root->val,upper);
    return root;
   }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int idx=0;
        return Bst(preorder,idx,INT_MIN,INT_MAX);
        
    }
};