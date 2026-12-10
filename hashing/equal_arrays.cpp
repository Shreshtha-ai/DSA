#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<< "Enter the size of the array: ";
    cin>> n;
    int arr1[n];
    cout<< "Enter the elements of the array: ";
    for(int i=0; i<n;i++){
        cin>> arr1[i];
    }
    int arr2[n];
    cout<< "Enter the elements of the second array: ";
    for(int i=0; i<n;i++){
        cin>> arr2[i];
    }

    unordered_map<int, int> mp1;

    for(int i=0;i<n;i++){
        mp1[arr1[i]]++;
    }
    for(int i=0;i<n;i++){
        if(mp1.find(arr2[i]) == mp1.end()){
            cout<< "The two arrays are not equal";
            return 0;
        }
        mp1[arr2[i]]--;
    }

    if(mp1[arr2[i]] == 0){
        mp1.erase(arr2[i]);
    }

    if(mp1.size() == 0){
        cout<< "The two arrays are equal";
    }
    else{
        cout<< "The two arrays are not equal";
    }
    return 0;
    
}