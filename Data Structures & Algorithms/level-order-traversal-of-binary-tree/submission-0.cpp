#include <vector>

using namespace std;

class Solution {
private:
    void collectLevels(TreeNode* node, int level, vector<vector<int>>& result) 
    {
        if (node == NULL) return;

        if (level == result.size()) 
        {
            result.push_back({});
        }

        result[level].push_back(node->val);

        collectLevels(node->left, level + 1, result);
        collectLevels(node->right, level + 1, result);
    }

public:
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
        vector<vector<int>> result;
        collectLevels(root, 0, result);
        return result;
    }
};
