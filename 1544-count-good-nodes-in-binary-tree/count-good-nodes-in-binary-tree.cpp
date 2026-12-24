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
    int fnc(TreeNode* root, int maxi, int ans){
        if(!root)return 0;

        if(root->val>=maxi){
            ans++;
        }
        maxi=max(maxi,root->val);
        ans+=fnc(root->left,maxi,0);
        ans+=fnc(root->right,maxi,0);
        return ans;
    }
public:
    int goodNodes(TreeNode* root) {
        return fnc(root,INT_MIN,0);
    }
};