#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* build(vector<int> &postorder, int &i, int min_bound){
    if(i>=postorder.size()||postorder[i]<min_bound)
        return NULL;
    int val = postorder[i];
    Node* root = new Node(val);
    i++;
    root->left = build(postorder, i, min_bound);
    root->right = build(postorder, i, val);
    return root;
}
Node* bstfromPostorder(vector<int> postorder){
    reverse(postorder.begin(), postorder.end());
    int i =0;
    return build(postorder,i,INT_MIN);
}