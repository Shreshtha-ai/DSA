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

bool isValidBst(Node* root, long min_bound, long max_bound){
    if(root ==NULL){
        return true;

    }
    if(root->data<=min_bound || root->data>=max_bound){
        return false;
    }

    return isValidBst(root->left, min_bound, root->data) && isValidBst(root->right, root->data, max_bound);
} 