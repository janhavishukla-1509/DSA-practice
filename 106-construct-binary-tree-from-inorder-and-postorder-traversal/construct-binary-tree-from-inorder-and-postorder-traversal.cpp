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
    unordered_map<int, int> m;
    int postIdx;
    TreeNode* build(vector<int> &postorder, int st, int end){
        if(st > end) return NULL;
        int rootVal = postorder[postIdx--];
        TreeNode* root = new TreeNode(rootVal);
        //find the root's position in inorder to split left and right subtree
        int inRoot = m[rootVal];
        root->right = build(postorder, inRoot + 1, end);
        root->left = build(postorder, st, inRoot - 1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = postorder.size();
        postIdx = n - 1;
        for(int i = 0; i < n; i++){
            m[inorder[i]] = i;
        }
        return build(postorder, 0, n - 1);
    }
};