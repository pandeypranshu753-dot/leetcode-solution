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
    bool isEvenOddTree(TreeNode* root) {
        if(root==NULL)return true;
        queue<TreeNode*>qu;
        qu.push(root);
        int level=0;
        while(!qu.empty()){
            int n=qu.size();
            int preeven=INT_MIN;
            int preodd=INT_MAX;
           // int cn=n;
            while(n--){
                TreeNode*node=qu.front();
                qu.pop();
                if(node->left)qu.push(node->left);
                if(node->right)qu.push(node->right);
                if(level%2==0){
                    if(node->val % 2==0 ||preeven>=node->val){
                        return false;
                    }
                    preeven=node->val;
                }
                else{
                    if(node->val % 2==1||preodd <=node->val){
                        return false;
                    }
                    preodd=node->val;
                }
            }
            level++;
        }
        return true;
    }
};