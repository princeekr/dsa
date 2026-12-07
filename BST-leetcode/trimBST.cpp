class Solution {
public:
    TreeNode* trimBST(TreeNode* root, int low, int high) {
        if(root == NULL) return NULL;
        else if(root->val > high) return trimBST(root->left, low, high);
        else if(root->val < low) return trimBST(root->right, low, high);
        else{
            root->left = trimBST(root->left, low, high);
            root->right = trimBST(root->right, low, high);
            return root;
        }
    }
};

// 1. if root->val > val then obv all right values to the root will be greater than high so we return the trimmed left subtree
// 2. similarly if root->val < low then all left values to the root will be smaller than val so we return trimmed right subtree
// 3. if root lies within given range then we simply trim left and attach to left and same for rst.