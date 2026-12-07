// Method 1:
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root == NULL) root = new TreeNode(val);
        if(root->val > val){
            if(root->left == NULL){
                root->left = new TreeNode(val);
            }
            else insertIntoBST(root->left, val);
        }
        if(root->val < val){
            if(root->right == NULL){
                root->right = new TreeNode(val);
            }
            else insertIntoBST(root->right, val);
        }
        return root;
    }
};

// Method 2: try to dry run for easier understanding.
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root == NULL) return new TreeNode(val);
        else if(root->val > val) root->left = insertIntoBST(root->left, val);
        else root->right = insertIntoBST(root->right, val);
        return root;
    }
};