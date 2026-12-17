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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        if(root==NULL)return {};
        queue<TreeNode*>qu;
        qu.push(root);
        vector<vector<int>>ans;
        while(!qu.empty()){
            int n=qu.size();
            vector<int>result;
            while(n--){
                TreeNode*node=qu.front();
                qu.pop();
                result.push_back(node->val);
                if(node->left)qu.push(node->left);
                if(node->right)qu.push(node->right);
            }
            ans.push_back(result);
        }
         reverse(ans.begin(),ans.end());
         return ans;
        
    }
};