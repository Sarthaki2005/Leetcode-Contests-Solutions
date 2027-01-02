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
    int getLeft(TreeNode* root){
        if(!root) return 0;
        int h=0;
        while(root){
            h++;
            root=root->left;
        }
        return h;
    }
    int getRight(TreeNode* root){
        if(!root) return 0;
        int h=0;
        while(root){
            h++;
            root=root->right;
        }
        return h;

    }
    int getHeight(TreeNode* root){
        if(!root) return 0;
        return 1+getHeight(root->left)+getHeight(root->right);
    }
    int countNodes(TreeNode* root) {
        if(!root) return 0;
        int lh=getLeft(root);
        int rh=getRight(root);
        if(lh==rh) return ((1<<lh)-1);
        return 1+countNodes(root->left)+countNodes(root->right);
       
        
    }
};