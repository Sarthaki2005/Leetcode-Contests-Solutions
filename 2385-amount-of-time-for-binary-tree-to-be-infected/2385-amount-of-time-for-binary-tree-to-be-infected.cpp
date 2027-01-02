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
    int amountOfTime(TreeNode* root, int start) {
        if(!root) return 0;
        int time=0;
        queue<TreeNode*> q;
        TreeNode* target;
        map<TreeNode*,TreeNode*> parent;
        parent[root]=NULL;
        q.push(root);
        while(!q.empty()){
            TreeNode* node=q.front();
            q.pop();
            if(node->val==start) target=node;
            if(node->left) {q.push(node->left);parent[node->left]=node;}
            if(node->right) {q.push(node->right);parent[node->right]=node;}

        }
        q={};
        map<TreeNode*,int> vis;
        q.push(target);
        vis[target]=1;
        
        while(!q.empty()){
            time++;
            int size=q.size();
            for(int i=0;i<size;i++){
            TreeNode* node=q.front();
            q.pop();
            if(parent[node] && !vis[parent[node]]) {q.push(parent[node]); vis[parent[node]]=1;}
            if(node->left && !vis[node->left]) {q.push(node->left);vis[node->left]=1;}
            if(node->right && !vis[node->right]) {q.push(node->right); vis[node->right]=1;}
            }



        }
        
        return time-1;

    }
};