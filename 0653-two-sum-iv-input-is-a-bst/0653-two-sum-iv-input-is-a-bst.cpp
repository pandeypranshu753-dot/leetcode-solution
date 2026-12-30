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
    bool findTarget(TreeNode* root, int k) {
        queue<TreeNode*>qu;
        qu.push(root);
        vector<int>result;
        while(!qu.empty()){
            TreeNode*node=qu.front();
            qu.pop();
            result.push_back(node->val);
            if(node->left)qu.push(node->left);
            if(node->right)qu.push(node->right);
        }
        int n=result.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(result[i]+result[j]==k){
                    return true;
                }
            }
        }
        return false;
    }
};