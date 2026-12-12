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
    int minDepth(TreeNode* root) {
        if(root==NULL)return 0;
        
        queue<TreeNode*>qu;
        qu.push(root);
        int depth=1;
        while(!qu.empty()){
            int n=qu.size();
            while(n--){
                TreeNode*node=qu.front();
                qu.pop();
                if(node->left ==NULL & node->right ==NULL)return depth;
                if(node->left)qu.push(node->left);
                if(node->right)qu.push(node->right);
            }
            depth++;
        }
        return depth;
        
    }
};