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
    //bfs
    vector<int> rightSideView(TreeNode* root) {
        if(root==NULL)return{};
        vector<int>result;
        queue<TreeNode*>qu;
        qu.push(root);
        while(!qu.empty()){
            int n=qu.size();
            TreeNode*node=NULL;
            while(n--){
                node=qu.front();
                qu.pop();
                if(node->left)qu.push(node->left);
                if(node->right)qu.push(node->right);
            }
            result.push_back(node->val);
        }
        return result;
        
    }
};