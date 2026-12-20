#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
    vector<int> v = {6,8,0,1,3};
    vector<int> ans(v.size(),0);
    stack<int> s;
    for(int i=0;i<v.size();i++){
        while(s.size()>0 && s.top() >= v[i])  s.pop();
        if(s.empty())   ans[i] = -1;
        else    ans[i] = s.top();
        s.push(v[i]);
    }
    for(int val : ans) cout<<val<<" ";
    return 0;
}