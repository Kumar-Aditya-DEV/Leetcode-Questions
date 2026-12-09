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
    bool Validate(TreeNode* root, long int max, long int min) {
         if(root == NULL){
            return true;
         }

         if(root->val >= max || root->val <= min){
            return false;
         }

         bool left = Validate(root->left, root->val, min);
         bool right = Validate(root->right, max, root->val);

         return left && right;
    }

    bool isValidBST(TreeNode* root){
        return Validate(root, LLONG_MAX, LLONG_MIN);
    }
};