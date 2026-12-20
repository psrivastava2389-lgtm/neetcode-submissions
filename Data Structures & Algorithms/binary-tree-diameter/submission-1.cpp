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
int ht(TreeNode* root){
    if(root==NULL)return 0;

    return max(ht(root->left),ht(root->right))+1;
}
int diam(TreeNode* root){return ht(root->right)+ht(root->left);}


    int diameterOfBinaryTree(TreeNode* root) {

        int max_ht=INT_MIN;

        while(root!=NULL){
            max_ht=max(max_ht,diam(root));

            root=ht(root->left)>ht(root->right)? root->left: root->right;
        }

        return max_ht;

        
        
    }
};
