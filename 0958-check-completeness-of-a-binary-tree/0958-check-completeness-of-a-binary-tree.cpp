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
    bool isCompleteTree(TreeNode* root) {
        queue<TreeNode*>qu;
        qu.push(root);
        bool past=false;
        while(!qu.empty()){
            int n=qu.size();
            while(n--){
            
                TreeNode*node=qu.front();
                qu.pop();
                if(node==NULL){
                    past=true;
                }
                else{
                    if(past==true){
                        return false;
                    }

                
                qu.push(node->left);
                qu.push(node->right);
                
            }
            }
        }
        return true;
    }
};