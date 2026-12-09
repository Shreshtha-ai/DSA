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

int tree_successor(Node* root, int key){
    Node* curr = root;
    Node* succ = NULL;
    while(curr!=NULL){
        if(curr->data>key){
            succ = curr;
            curr = curr->left;
        }
        else{
            curr = curr->right;
        }
    }
    return succ ? succ->data : -1;
}