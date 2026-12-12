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
    int maxLevelSum(TreeNode* root) {
        int maxsum=INT_MIN;
        int resultlevel=0;
        queue<TreeNode*>qu;
        qu.push(root);
        int currlevel=1;
        while(!qu.empty()){
            int n=qu.size();
            int sum=0;
            while(n--){
                TreeNode*node=qu.front();
                qu.pop();
                sum+=node->val;
                
                if(node->left){
                    qu.push(node->left);

                }
                if(node->right){
                    qu.push(node->right);
                }
            }
            if(sum>maxsum){
                maxsum=sum;
                resultlevel=currlevel;
            }
            currlevel++;
        }
        return resultlevel;

        
    }
};