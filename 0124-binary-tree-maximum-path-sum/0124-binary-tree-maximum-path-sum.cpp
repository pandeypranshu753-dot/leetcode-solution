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
   int maxSum;
     int solve(TreeNode* root){
        if(root==NULL)return 0;
        int l= solve(root->left);
        int r=solve(root->right);
        int niche_mil_gaya_ans= l+r+root->val;
        int ek_tarf_se=max(l,r)+root->val;
        int ans_root=root->val;
        
        maxSum= max({maxSum,niche_mil_gaya_ans,ek_tarf_se,ans_root});
        return max(ans_root,ek_tarf_se);//don se upar explor kar sakte hai
     }
    int maxPathSum(TreeNode* root) {
        maxSum=INT_MIN;
        solve(root);
        return maxSum;

        
    }
};