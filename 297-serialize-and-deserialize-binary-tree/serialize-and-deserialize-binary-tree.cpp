/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string res;
        buildString(root, res);
        return res;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        stringstream ss(data);
        return buildTree(ss);
    }
    void buildString(TreeNode* node, string &res){
        if(!node) {
            res += "#,";
            return;
        }
        res += to_string(node->val) + ",";
        buildString(node->left, res);
        buildString(node->right, res);
    }
    TreeNode* buildTree(stringstream& ss){
        string token;
        if(!getline(ss, token, ',') || token == "#"){
            return NULL;
        }
        TreeNode* node = new TreeNode(stoi(token));
        node->left = buildTree(ss);
        node->right = buildTree(ss);
        return node;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));