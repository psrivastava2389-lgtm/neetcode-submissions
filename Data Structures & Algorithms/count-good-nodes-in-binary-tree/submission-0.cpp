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
private:
int count;
public:
Solution(){count=0;}

void path(TreeNode* root, vector<int> dq){
    if(dq.empty()){dq.push_back(root->val);}
    else{
        dq.push_back(root->val);
        int j=dq.size()-1;
        while(j>0 && dq[j-1]>dq[j]){
            swap(dq[j-1],dq[j]);
            j--;
        }


        
    }

    if(root->val ==dq[dq.size()-1]){
        count++;
    }

    if(root->right){
        path(root->right,dq);

    }
    if(root->left){
        path(root->left,dq);
    }
}

    int goodNodes(TreeNode* root) {
        if(!root->left && !root->right){return 1;}
        vector<int> dq;
        path(root,dq);

        return count;

        
        
    }
};
