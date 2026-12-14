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
    vector<int> largestValues(TreeNode* root) {
        if(root==NULL)return {};
        vector<int>ans;
        queue<TreeNode*>qu;
        qu.push(root);
       // ans.push_back(root->val);
        while(!qu.empty()){
            int n=qu.size();
            int m=INT_MIN;
           // TreeNode*node=NULL;
            while(n--){
                
               TreeNode* node=qu.front();
                qu.pop();
                m=max(m,node->val);
                if(node->left)qu.push(node->left);
                if(node->right)qu.push(node->right);
            }
            ans.push_back(m);
        }
        return ans;
        
    }
};