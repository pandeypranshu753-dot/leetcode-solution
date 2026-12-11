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
typedef unsigned long long ll;
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*,ll>>qu;
        qu.push({root,0});
        ll maxwidth=0;
        while(!qu.empty()){
            ll l=qu.front().second;
            ll R=qu.back().second;
            maxwidth=max(maxwidth,(R-l)+1);
            int n=qu.size();
            while(n--){
                TreeNode*node=qu.front().first;
                ll idx=qu.front().second;
                qu.pop();
                if(node->left){
                    qu.push({node->left,2*idx+1});
                }
                if(node->right){
                    qu.push({node->right,2*idx+2});
                }
            }
        }
        return maxwidth;

        
    }
};