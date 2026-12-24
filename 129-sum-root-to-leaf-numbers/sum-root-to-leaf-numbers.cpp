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
    int ans =0;
     void solve(TreeNode* root,int sum){
        if(!root){
            return;

        }
        // main logic 
        sum = sum*10+root->val;
        // left and rigth leaf
        if(root->left ==NULL && root->right ==NULL){
            ans = ans + sum;
            return;
        }

        // recursive call
        solve(root->left,sum);
        solve(root->right,sum);


    }
    int sumNumbers(TreeNode* root) {
        int sum=0;
        solve(root,ans);
        return ans;
        
    }
};