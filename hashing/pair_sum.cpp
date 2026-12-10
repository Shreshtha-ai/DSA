#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,target;
    cin>>n>>target;
    int arr[n];
    for(int i=0; i<n;i++){
        cin>> arr[i];
    }

    unordered_set<int> s;
    for(int i=0; i<n; i++){
        int complement = target - arr[i];
        if(s.find(complement) != s.end()){
            cout<< "Pair found: (" << arr[i] << ", " << complement << ")" << endl;
            return 0;
        }
        s.insert(arr[i]);
    }
    cout<< "No pair found" << endl;
}