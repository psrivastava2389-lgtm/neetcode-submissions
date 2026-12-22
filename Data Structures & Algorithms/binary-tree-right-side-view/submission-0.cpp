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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> result;
        if(!root)return result;
        deque<TreeNode*> d;
        d.push_back(root);

        while(root){
            if(!d.empty()){
            result.push_back(d.back()->val);}
            else{
                root=NULL;
            }

            int size=d.size();

            for(int i=0;i<size;i++){
                root=d.front();

                if(root->left){
                    d.push_back(root->left);
                }
                if(root->right){
                    d.push_back(root->right);
                }
                d.pop_front();

            }

        }
        return result;
        
    }
};
