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
    void solve(TreeNode* root,vector<int>& path,vector<string>& ans){
        if(root == nullptr) return;
        path.push_back(root->val);
        if(root->left == nullptr && root->right == nullptr){
            string s = "";
            for(int i=0;i<path.size();i++){
                if(i > 0) s+= "->";
                s += to_string(path[i]);
            }
            ans.push_back(s);
        }
        else{
            solve(root->left,path,ans);
            solve(root->right,path,ans);
        }
        path.pop_back();
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<int> path;
        vector<string> ans;
        
        solve(root,path,ans);
        return ans;
    }
};