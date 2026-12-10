##include<bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
bool dfs(TreeNode* root, unordered_set<int>& seen){
    if(root==NULL){
        return false;
    }
    if(seen.find(root->val) != seen.end()){
        return true;
    }
    seen.insert(root->val);
    return dfs(root->left, seen) || dfs(root->right, seen);
}
bool duplicateValue(TreeNode* root){
    unordered_set<int> seen;
    return dfs(root, seen);
}