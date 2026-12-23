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
int left(TreeNode* root){
    if(root==NULL){return 0;}
    return left(root->left)+ left(root->right)+1;
    
}


    int kthSmallest(TreeNode* root, int k) {
        int c=left(root->left);
        if(c+1 ==k){
            return root->val;
        }

        else if(c+1 > k){
            return kthSmallest(root->left, k);
        }
        
        return  kthSmallest(root->right, k-(c+1));

        
    }
};
