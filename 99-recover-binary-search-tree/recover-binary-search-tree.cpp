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
    TreeNode* prev = NULL;
    TreeNode* first = NULL;
    TreeNode* sec = NULL;
    void inoder(TreeNode* root) {
        if(root == NULL){
            return;
        }
        inoder(root->left);
        if(prev != NULL && prev->val > root->val){
            if(!first){
                first = prev;
            }
            sec = root;
        }
        prev = root;
        inoder(root->right);
    }
    void recoverTree(TreeNode* root) {
        inoder(root);
        int temp = first->val;
        first->val = sec->val;
        sec->val = temp;
    }
};