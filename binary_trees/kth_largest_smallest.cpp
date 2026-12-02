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


void inorder(Node* root ,vector<int>& values){
    if(root == NULL){
        return;
    }
    inorder(root->left,values);
    values.push_back(root->data);
    inorder(root->right,values);
}

int kthsmallest(Node* root, int k){
    vector<int> values;

    inorder(root,values);

    int smallest = values[k-1];
    return smallest;
}
int kthlargest(Node* root, int k){
    vector<int> values;

    inorder(root,values);
    int largest = values[values.size()-k];
    return largest;
}