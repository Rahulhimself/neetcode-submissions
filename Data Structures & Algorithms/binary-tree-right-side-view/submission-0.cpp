#include <vector>

using namespace std;

class Solution {
public:
    vector<int> rightSideView(TreeNode* root) 
    {
        vector<int> result;
    
        dfs(root, 0, result);
        return result;
    }

private:
    void dfs(TreeNode* node, int depth, vector<int>& result) 
    {
        if (node == NULL) return;

        if (depth == result.size()) 
        {
            result.push_back(node->val);
        }

        dfs(node->right, depth + 1, result);
        dfs(node->left, depth + 1, result);
    }
};
