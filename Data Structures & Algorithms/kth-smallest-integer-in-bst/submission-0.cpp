class Solution {
public:
    void solve(TreeNode* root, int k, int& count, int& ans) 
    {
        if (root == NULL || ans != -1) 
        {
            return;
        }
        
        solve(root->left, k, count, ans);

        count++;

        if (count == k) 
        {
            ans = root->val;
            return;
        }

        solve(root->right, k, count, ans);
    }

    int kthSmallest(TreeNode* root, int k) 
    {
        int count = 0;
        int ans = -1;
        solve(root, k, count, ans);
        return ans;
    }
};
