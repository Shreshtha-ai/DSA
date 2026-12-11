#include<bits/stdc++.h>
using namespace std;

class MaxStack{
    stack<int> s;
    stack<int> maxStack;

    void push(int x){
        s.push(x);
        if(maxStack.empty() || x>=maxStack.top()){
            maxStack.push(x);
        }
    }
    void pop(){
        if(s.top() == maxStack.top()){
            maxStack.pop();
        }
        s.pop();
    }
    int top(){
        return s.top();
    }
    int getMax(){
        return maxStack.top();
    }
}