class Solution {
public:
    unordered_map<int, int> mp;
    int idx = 0;

    TreeNode* solve(vector<int>& preorder, int left, int right) {
        if (left > right)
            return NULL;

        int rootVal = preorder[idx++];
        TreeNode* root = new TreeNode(rootVal);

        int pos = mp[rootVal];

        root->left = solve(preorder, left, pos - 1);
        root->right = solve(preorder, pos + 1, right);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        return solve(preorder, 0, inorder.size() - 1);
    }
};