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
    void solve(TreeNode*root){
        if(!root){
            return;
        }
        TreeNode*node=new TreeNode;
        if(root->left!=NULL && root->right!=NULL){
            node=root->left;
            root->left=root->right;
            root->right=node;
        }else if(root->left!=NULL && root->right==NULL){
            root->right=root->left;
            root->left=NULL;
        }else if(root->left==NULL && root->right!=NULL){
            root->left=root->right;
            root->right=NULL;
        }
        solve(root->left);
        solve(root->right);

    }
    TreeNode* invertTree(TreeNode* root) {
        if(!root){
            return NULL;
        }
        solve(root);
        return root;
    }
};