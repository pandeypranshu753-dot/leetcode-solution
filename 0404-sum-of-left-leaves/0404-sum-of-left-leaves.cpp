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
    int sumOfLeftLeaves(TreeNode* root) {
        if(root==NULL)return {};
        int sum=0;
        queue<pair<TreeNode*,bool>>qu;
        qu.push({root,false});
        while(!qu.empty()){
            int n=qu.size();
            //TreeNode*node=NULL;
            while(n--){
               TreeNode* node=qu.front().first;
               bool isLeft =qu.front().second;
                qu.pop();
                if(isLeft && node->left==NULL && node->right==NULL){
                    sum+=node->val;
                }
                
                if(node->left)qu.push({node->left,true});
                 if(node->right)qu.push({node->right,false});
            }
           // sum+=node->val;
        }
        return sum;
        
    }
};