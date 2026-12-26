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
    void solve(TreeNode* L,TreeNode* R,int level){
        if(!L){
            return;
        }
        if(!R){
            return;
        }
        if(level%2 ==1){
            int temp=R->val;
            R->val=L->val;
            L->val=temp;
        }
        solve(L->left,R->right,level+1);
        solve(L->right,R->left,level+1);
    }
    TreeNode* reverseOddLevels(TreeNode* root) {
        solve(root->left,root->right,1);
        return root;
    }
};