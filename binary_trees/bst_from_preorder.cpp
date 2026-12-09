#include<bits/stdc++.h>
using namespace std;

//preorder = root,left,right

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

Node* build(vector<int> &preorder, int &i, int max_bound){
    if(i>=preorder.size()||preorder[i]>max_bound){
        return NULL;

    }
    int val = preorder[i];
    Node* root = new Node(val);
    i++;
    root->left = build(preorder,i,val);
    root->right = build(preorder,i,max_bound);
    return root;
}

Node* bstfromPreorder(vector<int>& preorder){
    int i =0;
    return build(preorder,i,INT_MAX);
}
