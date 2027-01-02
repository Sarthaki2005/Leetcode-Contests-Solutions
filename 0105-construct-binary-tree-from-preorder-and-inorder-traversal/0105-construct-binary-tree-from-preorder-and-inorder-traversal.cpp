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
   TreeNode* build(vector<int> &preorder,vector<int> &inorder,int pStart,int pEnd,int iStart,int iEnd,unordered_map<int,int> &mp){
    if(pStart>pEnd || iStart>iEnd) return NULL;
    TreeNode* node=new TreeNode(preorder[pStart]);
    int val=preorder[pStart];
    int index=mp[val];
    int left=index-iStart;
    node->left=build(preorder,inorder,pStart+1,pStart+left,iStart,index-1,mp);
    node->right=build(preorder,inorder,pStart+left+1,pEnd,index+1,iEnd,mp);
    return node;

   }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int pStart=0;
        int pEnd=preorder.size()-1;
        int iStart=0;
        int iEnd=inorder.size()-1;
       
        unordered_map<int,int> mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        return  build(preorder,inorder,pStart,pEnd,iStart,iEnd,mp);

    }
};