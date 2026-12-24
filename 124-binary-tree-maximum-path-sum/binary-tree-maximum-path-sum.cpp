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
    int maxSum;
    int solve(TreeNode* root){
        if(root==NULL){
            return 0;
        }
        int l = solve(root->left);
        int r = solve(root->right);
        int neeche_ans_hai = l+r + root->val;
        int koi_ek_accha = max(l,r)+root->val;
        int only_root_accha = root->val;
        maxSum =max({maxSum,neeche_ans_hai,koi_ek_accha,only_root_accha});
        // return sirf wahi hoga jisme add hone ka possibility hai 
        return max(koi_ek_accha,only_root_accha);
    }
    int maxPathSum(TreeNode* root) {
        maxSum =INT_MIN;
        solve(root);
        return maxSum;
        
    }
};