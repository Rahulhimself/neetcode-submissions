class Solution {
public:
    int countGood(TreeNode* root, int maxSoFar) 
    {
        if (root == NULL) 
        {
            return 0;
        }

        int good = 0;
        if (root->val >= maxSoFar)
        {
            good = 1;
            maxSoFar = root->val; 
        }

        return good + countGood(root->left, maxSoFar) + countGood(root->right, maxSoFar);
    }

    int goodNodes(TreeNode* root) 
    {
        return countGood(root, root->val);
    }
};
