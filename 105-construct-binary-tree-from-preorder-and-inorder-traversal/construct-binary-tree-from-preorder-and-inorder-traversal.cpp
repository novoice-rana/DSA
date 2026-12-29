class Solution {
public:

    int preIndex = 0;

    TreeNode* solve(vector<int>& preorder,
                    vector<int>& inorder,
                    int start, int end,
                    unordered_map<int,int>& mp) {

        // Base case
        if(start > end) {
            return NULL;
        }

        // First element of preorder is root
        int rootValue = preorder[preIndex];
        preIndex++;

        TreeNode* root = new TreeNode(rootValue);

        // Find root position in inorder
        int pos = mp[rootValue];

        // Build left subtree
        root->left = solve(preorder, inorder,
                           start, pos - 1, mp);

        // Build right subtree
        root->right = solve(preorder, inorder,
                            pos + 1, end, mp);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder,
                        vector<int>& inorder) {

        unordered_map<int,int> mp;

        // Store inorder values and their indices
        for(int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        preIndex = 0;

        return solve(preorder, inorder,
                     0, inorder.size() - 1, mp);
    }
};