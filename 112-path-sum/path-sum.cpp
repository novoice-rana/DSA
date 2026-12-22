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
    bool inOrder(TreeNode* root ,int sum,int targetSum){
        if(root ==NULL){
            return false;

        }
        sum = sum += root->val;

        //when we reach leaf nodes 
        if(root->left == NULL && root->right ==NULL){
            if(sum==targetSum){
                return true;
            }
            return false;
        }
        // left- recursive call and right recursive call
        bool leftSide = inOrder(root->left,sum,targetSum);
        bool rightSide = inOrder(root->right,sum,targetSum);
        return leftSide || rightSide;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        int sum=0;
        bool result = inOrder(root,sum,targetSum);
        return result;
        
    }
};