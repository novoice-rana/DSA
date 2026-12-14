class Solution {
private:
    void inOrder(TreeNode* root, vector<int>& ans) {
        if (root == nullptr) {
            return;
        }
        // Traverse the left subtree first
        inOrder(root->left, ans);

        // Visit the current node
        ans.push_back(root->val);

        // Traverse the right subtree last
        inOrder(root->right, ans);
    }

public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        inOrder(root, ans);
        return ans;
    }
};