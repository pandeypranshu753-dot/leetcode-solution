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
    int count=0;
    void fill(TreeNode* root,long long sum, int& targetSum){
        if(root==NULL)return;
        sum+=root->val;
        if(sum==targetSum){
            count++;

        }
       // return;
        
        fill(root->left,sum,targetSum);
        fill(root->right,sum,targetSum);
    }
    void traverse(TreeNode* root, int targetSum){
        if(root==NULL)return;
        fill(root,0LL,targetSum);
        traverse(root->left,targetSum);
        traverse(root->right,targetSum);
    }
    int pathSum(TreeNode* root, int targetSum) {
      //  if(root==NULL)return;
        //int sum=0;
        count=0;
        traverse(root,targetSum);
        return count;
        
    }
};