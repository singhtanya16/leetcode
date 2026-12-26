class Solution {
public:
    void flatten(TreeNode* root) {
        if (root == NULL)
            return;

        flatten(root->left);
        flatten(root->right);

        TreeNode* leftSubtree = root->left;
        TreeNode* rightSubtree = root->right;

        root->left = NULL;
        root->right = leftSubtree;

        TreeNode* curr = root;

        while (curr->right != NULL) {
            curr = curr->right;
        }

        curr->right = rightSubtree;
    }
};