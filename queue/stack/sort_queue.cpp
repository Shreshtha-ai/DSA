#include<bits/stdc++.h>
using namespace std;


void sortQueue(queue<int>& q){
    int n = q.size();

    for(int i=0;i<n;i++){
        int min_index = -1;
        int min_value = INT_MAX;

        for(int j=0;j<n;j++){
            int curr = q.front();
            q.pop();

            if(curr<min_value && j<n-i){
                min_value = curr;
                min_index = j;
            }
            q.push(curr);
        }

        for(int j=0;j<n;j++){
            int curr = q.front();
            q.pop();

            if(j!=min_index){
                q.push(curr);
            }
            
            
            
        }
        q.push(min_value);
        

    }
}


int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(6);


    
    sortQueue(q);

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
}