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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if(root == NULL){
            return res;
        }
        bool alt = true;
        queue<TreeNode*> q;
        q.push(root);
        while(q.size() > 0){
            int levelSize = q.size();
            vector<int> level(levelSize);
            for(int i = 0; i < levelSize; i++){
                TreeNode* node = q.front();
                q.pop();
                int idx = alt ? i : (levelSize - i - 1);
                level[idx] = node->val;
                if(node->left != NULL) q.push(node->left);
                if(node->right != NULL) q.push(node->right);
            }
            res.push_back(level);
            alt = !alt;
        }
        return res;
    }
};