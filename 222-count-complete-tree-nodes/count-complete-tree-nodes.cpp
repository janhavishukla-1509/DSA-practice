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
    int countNodes(TreeNode* root) {
        if(!root) return 0;
        int leftHt = 0;
        int rightHt = 0;
        TreeNode* l = root;
        TreeNode* r = root;
        while(l){
            leftHt++;
            l = l->left;
        }
        while(r){
            rightHt++;
            r = r->right;
        }
        if(leftHt == rightHt){
            return pow(2, leftHt) - 1;
        }
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};