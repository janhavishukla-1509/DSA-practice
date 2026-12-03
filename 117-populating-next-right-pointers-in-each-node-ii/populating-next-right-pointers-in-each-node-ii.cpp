/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* findNext(Node* node){
        while(node != NULL){
            if(node->left != NULL){
                return node->left;
            }
            if(node->right) return node->right;
            node = node->next;
        }
        return NULL;
    }
    Node* connect(Node* root) {
        if(root == NULL){
            return NULL;
        }
        //connects left child
        if(root->left != NULL){
            if(root->right != NULL){
                root->left->next = root->right;
            }
            else{
                root->left->next = findNext(root->next);
            }
        }
        //connects right child
        if(root->right){
            root->right->next = findNext(root->next);
        }
        connect(root->right);
        connect(root->left);
        return root;
    }
};