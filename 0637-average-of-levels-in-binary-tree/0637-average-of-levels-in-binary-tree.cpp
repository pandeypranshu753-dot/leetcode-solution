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
    vector<double> averageOfLevels(TreeNode* root) {
        if(root==NULL)return {};
        vector<double>ans;
        queue<TreeNode*>qu;
        qu.push(root);
        while(!qu.empty()){
            int n= qu.size();
            int cnt=n;
            double sum=0;
            double av=0;
            while(n--){
                TreeNode*node=qu.front();
                qu.pop();
                sum+=(node->val);
                if(node->left)qu.push(node->left);
                if(node->right)qu.push(node->right);
            }
            //av=sum/n;
            ans.push_back(sum/cnt);
        }
        return ans;
        
    }
};