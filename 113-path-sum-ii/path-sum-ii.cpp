/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> ans;
    void dfs(TreeNode* root, int tar, int currSum, vector<int> path){
        if(!root) return;
        currSum += root->val;
        int remSum = tar - currSum;
        path.push_back(root->val);
        if(!root->left && !root->right && remSum == 0){
            ans.push_back(path);
        }
        dfs(root->left, tar, currSum, path);
        dfs(root->right, tar, currSum, path);
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if(!root) return {};
        dfs(root, targetSum, 0, {});
        return ans;
    }
};