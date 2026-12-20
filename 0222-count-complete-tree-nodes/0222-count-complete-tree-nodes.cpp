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
   int solvel(TreeNode*node){
    //if(root==NULL)return 0;
    int depth=0;
    while(node){
        node=node->left;
        depth++;
    }
    return depth;

   }
   int solver(TreeNode*node){
    int depth=0;
    while(node){
        node=node->right;
        depth++;
    }
    return depth;
   }
    int countNodes(TreeNode* root) {
        if(root==NULL)return 0;

        int left=solvel(root);
        int right=solver(root);
        if(left==right)return(1<<left)-1;
        return 1+countNodes(root->left)+countNodes(root->right);
        
    }
};