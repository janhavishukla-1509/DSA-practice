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
    int sum = INT_MIN;
    int maxSum(TreeNode* root){
        if(root == NULL){
            return 0;
        }
        int leftGain = max(maxSum(root->left), 0);
        int rightGain = max(maxSum(root->right), 0);
        int currSum = root->val + leftGain + rightGain;
        sum = max(sum, currSum);
        return root->val + max(leftGain, rightGain);
    }
    int maxPathSum(TreeNode* root) {
        maxSum(root);
        return sum;
    }
};