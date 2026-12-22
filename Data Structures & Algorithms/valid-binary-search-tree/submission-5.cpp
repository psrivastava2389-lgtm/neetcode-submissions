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

    bool isValidBST(TreeNode* root) {
        vector<int> vec;
        stack<TreeNode*> st;
        while(root || !st.empty()){
            while(root){
            st.push(root);
            root=root->left;}
            vec.push_back(st.top()->val);
            root=st.top();
            st.pop();
            root=root->right;

           
            }


        
        
        for(int i=0;i<vec.size()-1;i++){
            if(vec[i]>=vec[i+1]){return false;}
        }

        return true;
                
    }
};
