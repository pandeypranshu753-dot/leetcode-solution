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
    vector<int> findMode(TreeNode* root) {

      //  if(root==NULL)return NULL;
        queue<TreeNode*>qu;
        qu.push(root);
        unordered_map<int,int>mp;
        int mx=0;
        while(!qu.empty()){
            TreeNode*node=qu.front();
            qu.pop();
            mp[node->val]++;
            mx=max(mx,mp[node->val]);
            if(node->left)qu.push(node->left);
            if(node->right)qu.push(node->right);
        }
        vector<int>temp;
        for(auto & it:mp){
            if(it.second==mx){
                temp.push_back(it.first);
            }
        }

        return temp;
        
    }
};