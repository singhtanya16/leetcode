class Solution {
public:

    void dfs(TreeNode* root, vector<int>& ans) {

        if(root == NULL)
            return;

        if(root->left == NULL && root->right == NULL) {
            ans.push_back(root->val);
            return;
        }

        dfs(root->left, ans);
        dfs(root->right, ans);
    }

    bool leafSimilar(TreeNode* root1, TreeNode* root2) {

        vector<int> v1, v2;

        dfs(root1, v1);
        dfs(root2, v2);

        return v1 == v2;
    }
};