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


vector<vector<int>> levelOrder(Node* root){
    vector<vector<ans>>;

    if(root == NULL) return NULL;
    queue<Node*> q;
    q.push(root);

    while(!q.empty()){
        vector<int> level;
        int size = q.size();   
        for(int i=0;i<size;i++){
            Node* temp = q.front();
            q.pop();
            if(node->left!=NULL) q.push(node->left);
            if(node->right!=NULL) q.push(node->right);
            level.push_back(node->val);
        }
        ans.push_back(level);
    }
}

int main(){

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4)

}