/* A binary tree node
class Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    bool inorder(Node* root, int sum, int target){
        if(root == NULL){
            return false;
            
        }
        sum= sum+root->data;
        // when leaf nodes
        if( root->left == NULL && root->right== NULL){
            if(sum==target){
                return true;
            }
            return false;
        }
        // recursive call maro 
        bool leftSide= inorder(root->left,sum,target);
        bool rightSide =inorder(root->right,sum,target);
        return leftSide || rightSide;
    }
    bool hasPathSum(Node *root, int target) {
        int sum=0;
        bool result= inorder(root,sum,target);
        return result;
    } 
};