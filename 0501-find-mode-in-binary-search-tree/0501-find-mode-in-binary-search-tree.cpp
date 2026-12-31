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
    void inorder(TreeNode* root,vector<int>&ans){
        if(root==NULL)return ;
        inorder(root->left,ans);
        ans.push_back(root->val);
        inorder(root->right,ans);
    }
    vector<int> findMode(TreeNode* root) {
        vector<int>ans;
        inorder(root,ans);
        unordered_map<int,int>mp;
        int mx=0;
        for(int i=0;i<ans.size();i++){
            mp[ans[i]]++;
            mx=max(mx,mp[ans[i]]);

        }
        vector<int>temp;
        for(auto& v:mp){
            if(v.second==mx){
                temp.push_back(v.first);
            }
        }
        return temp;

        
    }
};