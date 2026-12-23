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
    int kthSmallest(TreeNode* root, int k) {
        queue<TreeNode*>qu;
        qu.push(root);
        vector<int>ans;
        while(!qu.empty()){
            TreeNode*node=qu.front();
            qu.pop();
            ans.push_back(node->val);
            if(node->left)qu.push(node->left);
            if(node->right)qu.push(node->right);
        }
        sort(ans.begin(),ans.end());
      //  int n=ans.size();
     //   for(int i=0;i<n;i++){
      //      if(i==k){
     //           return ans[i];
    //        }

    //    }
        return ans[k-1];
        
    }
};