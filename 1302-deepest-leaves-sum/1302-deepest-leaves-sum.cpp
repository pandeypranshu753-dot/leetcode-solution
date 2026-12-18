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
    int deepestLeavesSum(TreeNode* root) {
        if(root==NULL)return 0;
        queue<TreeNode*>qu;
        qu.push(root);
        int sum=0;
        while(!qu.empty()){
           // int sum=0;
           sum=0;
            int n=qu.size();
            while(n--){
                TreeNode* node=qu.front();
                qu.pop();
                sum+=(node->val);
                if(node->left)qu.push(node->left);
                if(node->right)qu.push(node->right);
            }
        }
        return sum;
        
    }
};