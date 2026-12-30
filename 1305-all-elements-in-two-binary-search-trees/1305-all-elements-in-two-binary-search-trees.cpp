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
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        
        queue<TreeNode*>qu;
        queue<TreeNode*>q;
       if(root1) qu.push(root1);
       if(root2) q.push(root2);
        vector<int>ans;
        while(!qu.empty()){
            TreeNode*node=qu.front();
            qu.pop();
            
            ans.push_back(node->val);
            
            if(node->left)qu.push(node->left);
            if(node->right)qu.push(node->right);
            
        }
        while(!q.empty()){
            TreeNode*n=q.front();
            q.pop();
            ans.push_back(n->val);
            if(n->left)q.push(n->left);
            if(n->right)q.push(n->right);

        }
         sort(ans.begin(),ans.end());
         return ans;
        
    }
};