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
class Solution{
    int pathsum;
public:
    int dfs(TreeNode*cur){
        if(cur==nullptr){
            return 0;
        }
        int l=dfs(cur->left);
        int r=dfs(cur->right);
        int maxi=l+cur->val;
        maxi=max(maxi,r+cur->val);
        maxi=max(maxi,cur->val);
    
        pathsum=max(pathsum,max(maxi,r+l+cur->val));
        return maxi;
    }
    int maxPathSum(TreeNode* root){
        pathsum=root->val;
        dfs(root);
        return pathsum;
    }
};